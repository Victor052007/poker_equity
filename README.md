# Poker Equity Engine

A Texas Hold'em equity calculator written in C++. Give it the players' hands (and optionally the board), and it tells you each player's chance to win, computed two ways:

- **exact enumeration** of every possible board;
- **Monte Carlo simulation** with N random boards.

On top of the calculator, a set of analyses in Python answers concrete probability questions with measured numbers.

> Status: work in progress.

## Build and run

```bash
make            # builds ./equity
make test       # builds and runs the tests

./equity AsKs QhQd                          # exact, heads-up
./equity AsKs QhQd --board Kh7d2c           # with a given flop
./equity AsKs QhQd --mc 1000000 --seed 42   # Monte Carlo
./equity AsKs --random 3 --mc 1000000       # vs 3 random hands
./equity ev --equity 0.35 --pot 100 --call 50
```

Card notation: ranks `23456789TJQKA`, suits `cdhs` (e.g. `As` = ace of spades, `Td` = ten of diamonds).

## Project layout

```
src/
  card.hpp / card.cpp           card representation, deck, shuffling
  evaluator.hpp / evaluator.cpp score of a 7-card hand
  equity.hpp / equity.cpp       exact enumeration + Monte Carlo
  main.cpp                      command line
tests/                          correctness tests
analysis/                       Python notebooks + charts
data/                           generated CSVs (large files not committed)
docs/                           one write-up per question
```

## Validation

The hand evaluator is checked against the exact category counts of all 2,598,960 five-card hands. See [docs/control-figures.md](docs/control-figures.md).

| Test | Status |
|---|---|
| Card frequencies over 1M dealt hands are uniform | ☐ |
| 5-card category counts match exactly | ☐ |
| 7-card category counts match exactly | ☐ |
| AA vs KK exact equity matches control figure | ☐ |
| Monte Carlo within ±2σ of exact | ☐ |
| Symmetry: equity(A vs B) + equity(B vs A) = 100% | ☐ |
| Duplicate cards rejected | ☐ |
| Fixed seed gives identical results | ☐ |

## Questions

Each question follows the same format: the question, how it was computed, what was found, how it was verified.

1. **What is each starting hand worth?** Equity of all 169 hands vs a random hand, as a 13×13 heatmap.
2. **How much is being suited worth?**
3. **How does AA's equity fall as opponents are added?**
4. **Does Monte Carlo converge as theory says?** Error vs N on a log-log plot; slope should be −1/2.
5. **How good is the rule of 4 and 2?**
6. **Exact or simulation?** Run time vs precision for 2, 3 and 4 players.

_Results will be added with measured numbers._
