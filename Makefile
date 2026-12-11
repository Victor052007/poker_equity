CXX      := clang++
CXXFLAGS := -std=c++20 -O2 -Wall -Wextra -pedantic
SRC      := src/card.cpp src/evaluator.cpp src/equity.cpp

equity: $(SRC) src/main.cpp
	$(CXX) $(CXXFLAGS) $^ -o $@

test: $(SRC) tests/test_main.cpp
	$(CXX) $(CXXFLAGS) -Isrc $^ -o run_tests && ./run_tests

debug: CXXFLAGS := -std=c++20 -O1 -g -Wall -Wextra -pedantic -fsanitize=address,undefined
debug: $(SRC) tests/test_main.cpp
	$(CXX) $(CXXFLAGS) -Isrc $^ -o run_tests && ./run_tests

clean:
	rm -f equity run_tests

.PHONY: test debug clean
