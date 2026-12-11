#pragma once

#include <array>
#include <cstdint>
#include <random>
#include <string>

// O carte e un număr de la 0 la 51: card = 4 * rank + suit.
// rank: 0 = doi ... 12 = as. suit: 0 = c, 1 = d, 2 = h, 3 = s.
using Card = int;

constexpr int NUM_CARDS = 52;

int rank_of(Card c);
int suit_of(Card c);

// "As" -> 51, "2c" -> 0. Întoarce -1 dacă textul nu e o carte validă.
Card parse_card(const std::string& text);

// 51 -> "As"
std::string card_to_string(Card c);

struct Deck {
    std::array<Card, NUM_CARDS> cards;
    int size;
};

// Pachet complet, cărțile în ordine.
Deck make_deck();

// Scoate cartea c din pachet (pentru cărțile deja cunoscute).
void remove_card(Deck& deck, Card c);

// Fisher–Yates complet.
void shuffle(Deck& deck, std::mt19937_64& rng);

// Fisher–Yates parțial: amestecă doar primele k poziții.
void partial_shuffle(Deck& deck, int k, std::mt19937_64& rng);
