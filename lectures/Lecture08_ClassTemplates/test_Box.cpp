#include <cassert>
#include <iostream>
#include <string>
#include "PairBox.h"

int main() {
    PairBox<int> numbers{ 10, 20 };

    assert(numbers.first() == 10);
    assert(numbers.second() == 20);

    numbers.setFirst(100);
    numbers.setSecond(200);

    assert(numbers.first() == 100);
    assert(numbers.second() == 200);

    PairBox<std::string> names{ "Alice", "Bob" };

    names.setSecond("Charlie");

    assert(names.first() == "Alice");
    assert(names.second() == "Charlie");

    const PairBox<double> constants{ 3.14, 2.71 };

    assert(constants.first() == 3.14);
    assert(constants.second() == 2.71);

    std::cout << "All tests passed!\n";
}