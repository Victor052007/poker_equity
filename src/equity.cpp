#include "equity.hpp"

#include "evaluator.hpp"

double equity_of(const EquityResult& r)
{
    // TODO
    return 0.0;
}

EquityResult exact_heads_up(Hand hero, Hand villain, const std::vector<Card>& board)
{
    // Etapa 3. Testul: As Ah vs Ks Kh -> 82,6366% pentru AA.
    EquityResult r{};
    // TODO
    return r;
}

EquityResult monte_carlo_heads_up(Hand hero, Hand villain, const std::vector<Card>& board, int64_t n, uint64_t seed)
{
    // Etapa 4. Testul: diferența față de exact intră aproape mereu în ±2σ.
    EquityResult r{};
    // TODO
    return r;
}

EquityResult monte_carlo_vs_random(Hand hero, int opponents, const std::vector<Card>& board, int64_t n, uint64_t seed)
{
    // Etapa 5. Testul: cu un adversar fix, rezultatul coincide cu etapa 3.
    EquityResult r{};
    // TODO
    return r;
}

double call_ev(double equity, double pot, double call)
{
    // TODO
    return 0.0;
}

double min_equity_to_call(double pot, double call)
{
    // TODO
    return 0.0;
}
