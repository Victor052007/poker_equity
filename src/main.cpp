#include <iostream>

#include "card.hpp"
#include "equity.hpp"

// Linia de comandă:
//   ./equity AsKs QhQd
//   ./equity AsKs QhQd --board Kh7d2c
//   ./equity AsKs QhQd --mc 1000000 --seed 42
//   ./equity AsKs --random 3 --mc 1000000
//   ./equity ev --equity 0.35 --pot 100 --call 50
//
// Programul refuză cărți duplicate (AsAs sau aceeași carte la doi jucători).

int main(int argc, char** argv)
{
    if (argc < 2) {
        std::cerr << "usage: ./equity AsKs QhQd [--board Kh7d2c] [--mc N] [--seed S]\n";
        return 1;
    }

    // TODO
    std::cerr << "not implemented yet\n";
    return 1;
}
