#pragma once

#include "card.hpp"

// Scorul unei mâini: o mână mai bună are scor mai mare,
// mâini egale au scor egal.
// Format propus: (categorie << 20) | r1 << 16 | r2 << 12 | r3 << 8 | r4 << 4 | r5
using Score = int;

enum Category {
    HIGH_CARD = 0,
    ONE_PAIR = 1,
    TWO_PAIR = 2,
    THREE_OF_A_KIND = 3,
    STRAIGHT = 4,
    FLUSH = 5,
    FULL_HOUSE = 6,
    FOUR_OF_A_KIND = 7,
    STRAIGHT_FLUSH = 8
};

Score evaluate5(const Card* cards);

// Cea mai bună mână de 5 din 7 (varianta simplă: toate cele 21 de combinații).
Score evaluate7(const Card* cards);

Category category_of(Score s);
