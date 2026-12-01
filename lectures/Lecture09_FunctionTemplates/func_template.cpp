#include <iostream>
#include <vector>
#include <list>
#include <string>
#include <cassert>

template <typename Iterator, typename T>
Iterator findValue(Iterator first, Iterator last, const T& value) {
    auto it = first;
    if (first == last) return last;
    while (it != last) {
        if (*it == value) return it;
        ++it;
    }
    return last;
}

template <typename T>
T myMin(const T& value) {
    return value;
}

template <typename T, typename U>
auto myMin(const T& value, const U&value2) {
    return value>value2?value2:value;
}

template <typename T, typename... Args>
auto myMin(const T& value, const Args&... args) {
    T m = myMin(args...);
    return m > value ? value : m;
}


int main() {
    std::vector<int> numbers{ 1, 2, 3, 2 };

    auto it1 = findValue(numbers.begin(), numbers.end(), 2);

    assert(it1 != numbers.end());
    assert(*it1 == 2);
    assert(it1 == numbers.begin() + 1);

    auto it2 = findValue(numbers.begin(), numbers.end(), 100);

    assert(it2 == numbers.end());

    std::list<std::string> names{ "Alice", "Bob", "Charlie" };
    auto it3 = findValue(names.begin(), names.end(), std::string("Bob"));

    assert(it3 != names.end());
    assert(*it3 == "Bob");

    int arr[] = { 10, 20, 30, 40 };
    auto it4 = findValue(arr, arr + 4, 30);
    assert(it4 == arr + 2);
    std::cout << "All tests passed!\n";
}