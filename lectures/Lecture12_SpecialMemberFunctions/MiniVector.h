#pragma once

#include <cstddef>
#include <utility>

class MiniVector {
private:
    std::size_t size_;
    int* data_;

public:
    explicit MiniVector(std::size_t n) : size_(n), data_(new int[n]{}) {}

    // Copy Constructor (Deep Copy)
    MiniVector(const MiniVector& other)
        : size_(other.size_), data_(new int[other.size_]) {
        for (std::size_t i = 0; i < size_; ++i) {
            this->data_[i] = other.data_[i];
        }
    }

    // Destructor
    ~MiniVector() { delete[] data_; }

    void swap(MiniVector& other) noexcept {
        using std::swap;
        swap(size_, other.size_);
        swap(data_, other.data_);
    }

    // Copy Assignment (Copy-and-Swap)
    MiniVector& operator=(const MiniVector& b) {
        if (this == &b) return *this;
        MiniVector c = b;
        this->swap(c);
        return *this;
    }

    int& operator[](std::size_t index) { return data_[index]; }
    const int& operator[](std::size_t index) const { return data_[index]; }

    std::size_t size() const { return size_; }
};
