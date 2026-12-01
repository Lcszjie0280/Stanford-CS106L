#ifndef COUNTER_H
#define COUNTER_H

class Counter {
private:
    int value_;
    int initial_;

public:
    explicit Counter(int initial = 0);
    int getValue() const;
    Counter& increment();
    Counter& decrement();

    void reset();
};

#endif // COUNTER_H