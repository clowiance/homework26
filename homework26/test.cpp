#include "pch.h"
#include "gtest/gtest.h"

using namespace std;

TEST(SafeAddTest, CommutativeOrder) {
    int int_value = 5;
    float float_value = 3.14f;
    double double_value = 2.71;

    EXPECT_DOUBLE_EQ(safe_add(int_value, float_value), safe_add(float_value, int_value));
    EXPECT_DOUBLE_EQ(safe_add(int_value, double_value), safe_add(double_value, int_value));
    EXPECT_DOUBLE_EQ(safe_add(float_value, double_value), safe_add(double_value, float_value));
}

TEST(SafeAddTest, Precision) {
    float float_one = 0.1f;
    float float_two = 0.2f;
    double sum_float = safe_add(float_one, float_two);
    double expected_float = static_cast<double>(float_one) + static_cast<double>(float_two);
    EXPECT_DOUBLE_EQ(sum_float, expected_float);

    double double_one = 0.1;
    double double_two = 0.2;
    double sum_double = safe_add(double_one, double_two);
    EXPECT_DOUBLE_EQ(sum_double, 0.3);

    double accumulated = 0.0;
    for (int index = 0; index < 10; ++index) {
        accumulated = safe_add(accumulated, 0.1);
    }
    EXPECT_DOUBLE_EQ(accumulated, 1.0);
}

TEST(SafeAddTest, MixedIntFloat) {
    int int_value = 10;
    float float_value = 4.5f;

    double result_forward = safe_add(int_value, float_value);
    EXPECT_DOUBLE_EQ(result_forward, 14.5);

    double result_reverse = safe_add(float_value, int_value);
    EXPECT_DOUBLE_EQ(result_reverse, 14.5);
}

TEST(SafeAddTest, MixedIntDouble) {
    int int_value = 20;
    double double_value = 3.14;

    double result = safe_add(int_value, double_value);
    EXPECT_DOUBLE_EQ(result, 23.14);
}

TEST(SafeAddTest, MixedFloatDouble) {
    float float_value = 1.1f;
    double double_value = 2.2;
    double result = safe_add(float_value, double_value);
    double expected = static_cast<double>(float_value) + double_value;
    EXPECT_DOUBLE_EQ(result, expected);
}

TEST(SafeAddTest, IntOnly) {
    int first_int = 100;
    int second_int = 200;
    double result = safe_add(first_int, second_int);
    EXPECT_DOUBLE_EQ(result, 300.0);
}
