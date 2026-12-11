# Control figures

Reference values the code must reproduce: counts exactly, percentages to two decimals. They are for testing only; results in the README come from this project's own measurements.

Card encoding: `card = 4 * rank + suit`, rank 0 = two … 12 = ace, suits in the order `c d h s`.

## Hands by category

| Category | 5-card hands | Best 5 of 7 cards |
| --- | ---: | ---: |
| Straight flush | 40 | 41,584 |
| Four of a kind | 624 | 224,848 |
| Full house | 3,744 | 3,473,184 |
| Flush | 5,108 | 4,047,644 |
| Straight | 10,200 | 6,180,020 |
| Three of a kind | 54,912 | 6,461,620 |
| Two pair | 123,552 | 31,433,400 |
| One pair | 1,098,240 | 58,627,800 |
| High card | 1,302,540 | 23,294,460 |
| **Total** | **2,598,960** | **133,784,560** |

## Exact heads-up equity, preflop (1,712,304 boards)

| Hand A | Hand B | A wins | Tie | B wins | Equity A |
| --- | --- | ---: | ---: | ---: | ---: |
| As Ah | Ks Kh | 82.3648% | 0.5436% | 17.0916% | 82.6366% |
| As Ah | Ks Kd | 81.7147% | 0.4627% | 17.8226% | 81.9461% |
| As Ah | Kd Kc | 81.0646% | 0.3818% | 18.5536% | 81.2555% |
| As Ks | Qh Qd | 46.0179% | 0.3932% | 53.5890% | 46.2145% |
| Ah Kd | Qs Qc | 42.6642% | 0.3419% | 56.9939% | 42.8352% |
| As Ah | 7d 2c | 87.2403% | 0.3642% | 12.3955% | 87.4224% |
| As Kd | Ah Qc | 71.7210% | 4.5902% | 23.6888% | 74.0161% |
| Jh Th | 2c 2d | 53.2761% | 1.4067% | 45.3172% | 53.9794% |
| As Ks | Ah Kd | 7.1574% | 90.6695% | 2.1731% | 52.4921% |
| Ks Qs | Kh Qh | 7.1574% | 85.6853% | 7.1574% | 50.0000% |

## Exact equity vs one random hand (2,097,572,400 cases)

| Hand | Wins | Tie | Loses | Equity |
| --- | ---: | ---: | ---: | ---: |
| As Ah | 84.9319% | 0.5436% | 14.5245% | 85.2037% |
| As Ks | 66.2196% | 1.6500% | 32.1303% | 67.0446% |
| As Kd | 64.4694% | 1.7014% | 33.8292% | 65.3201% |
| 7d 2c | 31.7103% | 5.7467% | 62.5430% | 34.5836% |

## Other values

- Flopping a set with a pocket pair: 1 − C(48,3)/C(50,3) = 11.755%
- 9 outs, flop to river: 34.968%; one card from the turn: 19.565%
- Monte Carlo σ at p = 50%: 0.158 pp at N = 100,000; ±0.1 pp (95%) needs N ≈ 960,400
