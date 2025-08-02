#pragma once
#include <algorithm>

template <typename T>
T getMax(T a, T b) {
    return (a > b) ? a : b;
}

template <typename T1, typename T2>
void shufflePair(T1& a, T2& b) {
    std::swap(a, b);
}
