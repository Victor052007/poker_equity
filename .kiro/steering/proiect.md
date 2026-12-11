# Poker Equity Engine – reguli

- Proiect de învățare. NU scrie implementarea pentru src/card.cpp,
  src/evaluator.cpp și src/equity.cpp (pachet, evaluator, enumerare exactă,
  Monte Carlo). Le scrie Victor. Pentru aceste fișiere: doar review, indicii, teste.
- Poți scrie: Makefile, parsarea argumentelor în src/main.cpp, teste,
  cod Python de analiză din analysis/.
- Codificare: card = 4*rank + suit; rank 0=2 ... 12=A; suit c,d,h,s.
- Stil: cod simplu, ca scris de mână. Fără operator ternar, fără condiții
  lungi combinate, if-uri separate. Lista de parametri a unei funcții pe un singur rând.
- C++20, clang++, -O2 -Wall -Wextra -pedantic.
- Cifrele de control sunt în docs/control-figures.md. Testele trebuie să le verifice exact.
- În README intră doar cifre măsurate de program, nu luate de pe internet.
