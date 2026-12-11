#include "card.hpp"

// Etapa 1. Testul: împarte 1.000.000 de mâini și verifică dacă
// fiecare carte apare de aproximativ același număr de ori.

int rank_of(Card c)
{
    // TODO
    return 0;
}

int suit_of(Card c)
{
    // TODO
    return 0;
}

Card parse_card(const std::string& text)
{
    // TODO
    return -1;
}

std::string card_to_string(Card c)
{
    // TODO
    return "??";
}

Deck make_deck()
{
    Deck deck{};
    // TODO
    return deck;
}

void remove_card(Deck& deck, Card c)
{
    // TODO
}

void shuffle(Deck& deck, std::mt19937_64& rng)
{
    // TODO
}

void partial_shuffle(Deck& deck, int k, std::mt19937_64& rng)
{
    // TODO
}
