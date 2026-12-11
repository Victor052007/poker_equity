#pragma once

#include <cstdint>
#include <vector>

#include "card.hpp"

struct Hand {
    Card a;
    Card b;
};

struct EquityResult {
    int64_t wins;
    int64_t ties;
    int64_t losses;
    int64_t total;
};

// Equity = (wins + ties / 2) / total
double equity_of(const EquityResult& r);

// Etapa 3: enumerare exactă, heads-up. board poate avea 0, 3, 4 sau 5 cărți.
EquityResult exact_heads_up(Hand hero, Hand villain, const std::vector<Card>& board);

// Etapa 4: Monte Carlo, N mese aleatoare, seed fix pentru reproductibilitate.
EquityResult monte_carlo_heads_up(Hand hero, Hand villain, const std::vector<Card>& board, int64_t n, uint64_t seed);

// Etapa 5: contra k mâini aleatoare.
EquityResult monte_carlo_vs_random(Hand hero, int opponents, const std::vector<Card>& board, int64_t n, uint64_t seed);

// Etapa 6: EV-ul unui call. EV = e * (pot + call) - call
double call_ev(double equity, double pot, double call);
double min_equity_to_call(double pot, double call);
