#include "Counter.h"

Counter::Counter(int initial) : value_(initial), initial_(initial) {}

int Counter::getValue() const {
    return value_;
}

Counter& Counter::increment() {
    ++value_;
    return *this;
}

Counter& Counter::decrement() {
    --value_;
    return *this;
}

void Counter::reset() {
    value_ = initial_;
}