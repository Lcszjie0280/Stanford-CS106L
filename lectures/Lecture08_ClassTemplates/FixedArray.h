#pragma once

#include <cstddef>
#include <stdexcept>

template <typename T, std::size_t N>
class FixedArray {
private:
    T data_[N];

public:
    FixedArray();

    std::size_t size() const;
    T& at(std::size_t index);
    const T& at(std::size_t index) const;

    void fill(const T& value);

    T* begin();
    T* end();

    const T* begin() const;
    const T* end() const;
};

#include "FixedArray.tpp"