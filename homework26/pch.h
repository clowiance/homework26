#include "gtest/gtest.h"
#include <iostream>

using namespace std;

template <typename T, typename U>
double safe_add(T first, U second) {
    double first_d = static_cast<double>(first);
    double second_d = static_cast<double>(second);
    return first_d + second_d;
}
