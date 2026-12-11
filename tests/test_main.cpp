#include <cmath>
#include <iostream>
#include <string>

#include "card.hpp"
#include "equity.hpp"
#include "evaluator.hpp"

// Testele de corectitudine. Toate pică până scrii implementarea.
// Cifrele vin din docs/control-figures.md.

static int failures = 0;

static void check(bool ok, const std::string& name)
{
    if (ok) {
        std::cout << "  PASS  " << name << "\n";
    } else {
        std::cout << "  FAIL  " << name << "\n";
        failures++;
    }
}

static bool close_to(double value, double expected, double tolerance)
{
    double diff = std::fabs(value - expected);
    return diff <= tolerance;
}

static void test_cards()
{
    std::cout << "Etapa 1: cărți\n";
    check(parse_card("2c") == 0, "parse 2c = 0");
    check(parse_card("As") == 51, "parse As = 51");
    check(parse_card("Xx") == -1, "parse Xx = -1");
    check(card_to_string(51) == "As", "51 -> As");
    check(make_deck().size == 52, "pachetul are 52 de cărți");
}

static void test_five_card_categories()
{
    std::cout << "Etapa 2: toate mâinile de 5 cărți pe categorii\n";

    long long counts[9] = {0};
    Card hand[5];

    for (int a = 0; a < 52; a++) {
        for (int b = a + 1; b < 52; b++) {
            for (int c = b + 1; c < 52; c++) {
                for (int d = c + 1; d < 52; d++) {
                    for (int e = d + 1; e < 52; e++) {
                        hand[0] = a;
                        hand[1] = b;
                        hand[2] = c;
                        hand[3] = d;
                        hand[4] = e;
                        Category cat = category_of(evaluate5(hand));
                        counts[cat]++;
                    }
                }
            }
        }
    }

    check(counts[STRAIGHT_FLUSH] == 40, "chintă de culoare = 40");
    check(counts[FOUR_OF_A_KIND] == 624, "careu = 624");
    check(counts[FULL_HOUSE] == 3744, "full house = 3.744");
    check(counts[FLUSH] == 5108, "culoare = 5.108");
    check(counts[STRAIGHT] == 10200, "chintă = 10.200");
    check(counts[THREE_OF_A_KIND] == 54912, "trei de-un fel = 54.912");
    check(counts[TWO_PAIR] == 123552, "două perechi = 123.552");
    check(counts[ONE_PAIR] == 1098240, "o pereche = 1.098.240");
    check(counts[HIGH_CARD] == 1302540, "carte mare = 1.302.540");
}

static void test_exact_equity()
{
    std::cout << "Etapa 3: equity exact heads-up\n";

    Hand aces{parse_card("As"), parse_card("Ah")};
    Hand kings{parse_card("Ks"), parse_card("Kh")};
    std::vector<Card> no_board;

    EquityResult r = exact_heads_up(aces, kings, no_board);
    check(r.total == 1712304, "1.712.304 mese");
    check(close_to(equity_of(r), 0.826366, 0.00005), "AsAh vs KsKh = 82,6366%");

    EquityResult back = exact_heads_up(kings, aces, no_board);
    double sum = equity_of(r) + equity_of(back);
    check(close_to(sum, 1.0, 1e-9), "simetrie: A vs B + B vs A = 100%");
}

static void test_ev()
{
    std::cout << "Etapa 6: pot odds și EV\n";
    check(close_to(min_equity_to_call(100, 50), 1.0 / 3.0, 1e-9), "pot 100, call 50 -> 33,3%");
    check(close_to(call_ev(0.5, 100, 50), 25.0, 1e-9), "equity 50%, pot 100, call 50 -> EV +25");
}

int main()
{
    test_cards();
    test_five_card_categories();
    test_exact_equity();
    test_ev();

    std::cout << "\n";
    if (failures == 0) {
        std::cout << "Toate testele au trecut.\n";
        return 0;
    }
    std::cout << failures << " teste au picat.\n";
    return 1;
}
