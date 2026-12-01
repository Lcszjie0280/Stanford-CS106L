#include <cassert>
#include <iostream>
#include <vector>

/*
template <typename Iterator, typename Predicate>
Iterator findIf(Iterator first, Iterator last, Predicate pred) {
    for (auto it = first; it != last; ++it) {
        if (pred(*it))
            return it;
    }
    return last;
}

class ThresholdPredicate {
private:
    int threshold_;

public:
    explicit ThresholdPredicate(int threshold) :threshold_(threshold) {};

    bool operator()(int value) const { return value > threshold_; }
};


int main() {
    //std::vector<int> values{ 12, 7, 19, 4, 25, 8, 31 };

    // Task 1: 查找第一个偶数
    auto it1 = findIf(
        values.begin(),
        values.end(),
        [](int x) { return x % 2 == 0; }
        );

    assert(it1 != values.end());
    assert(*it1 == 12);


    int threshold = 20;

    auto it2 = findIf(
        values.begin(),
        values.end(),
        [threshold](int x) {return x > threshold; }
        );

    assert(it2 != values.end());
    assert(*it2 == 25);

    // Task 3: 统计查找过程中检查过的元素之和
    int sum = 0;

    auto it3 = findIf(
        values.begin(),
        values.end(),
        [threshold, &sum](int x) {sum += x; return x > threshold; }
        );

    assert(it3 != values.end());
    assert(*it3 == 25);
    assert(sum == 12 + 7 + 19 + 4 + 25);

    std::cout << "All tests passed!\n";

    std::vector<int> values{ 12, 7, 19, 4, 25, 8, 31 };

    auto it = findIf(
        values.begin(),
        values.end(),
        ThresholdPredicate{ 20 }
    );

    assert(it != values.end());
    assert(*it == 25);
    std::cout << "All tests passed!\n";
}

*/


/*
#include <algorithm>
#include <cmath>

class AbsLess {
public:
    bool operator() (int valuea, int valueb) const{ return std::abs(valuea) < std::abs(valueb); }
};

int main() {
    std::vector<int> a{ -10, 3, -2, 7, -5, 1 };
    std::vector<int> b = a;

    // Part A: Functor
    std::sort(a.begin(), a.end(), AbsLess{});

    // Part B: Lambda
    std::sort(
        b.begin(),
        b.end(),
        [](int a, int b) {return std::abs(a) < std::abs(b); }
        );

    std::vector<int> expected{ 1, -2, 3, -5, 7, -10 };

    assert(a == expected);
    assert(b == expected);
}
*/

#include <iostream>
#include <vector>
#include <ranges>
#include <algorithm>
#include <cmath>

int main() {
    std::vector<int> numbers{
        1, 2, 3, 4, 5, 6, 7, 8, 9, 10
    };

    auto result = numbers
        | std::views::filter([](int a) {return a % 2 == 0; })
        | std::views::transform([](int a) {return a * a; })
        ;

    for (int x : result) {
        std::cout << x << " ";
    }
}