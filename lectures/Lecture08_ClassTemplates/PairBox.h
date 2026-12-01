#pragma once
#include <cstddef>
#include <stdexcept>
template <typename T>
class PairBox {
private:
    T first_;
    T second_;

public:
    PairBox(const T& first, const T& second);

    const T& first() const;
    const T& second() const;

    const T& at(std::size_t index) const;
    T& at(std::size_t index);

    void setFirst(const T& value);
    void setSecond(const T& value);
};

#include "PairBox.tpp"