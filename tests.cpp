#define TEST_MODE
#include "main.cpp" // важливо, що define стоїть ПЕРЕД include
#include <gtest/gtest.h>
#include <cmath>

const double EPSILON = 1e-9;

// --- Тест для karatsuba() ---
TEST(KaratsubaFunction, MultipliesCorrectly) {
    double result = karatsuba(1234, 5678);
    double expected = 1234 * 5678;

    EXPECT_NEAR(result, expected, EPSILON);
}

// --- Тест для multiplyComplex() ---
TEST(MultiplyComplexFunction, WorksCorrectly) {
    double r, s;
    multiplyComplex(3, 2, 1, 7, r, s);
    // (3 + 2i)(1 + 7i) = (3 - 14) + (21 + 2)i = (-11) + 23i
    EXPECT_NEAR(r, -11, EPSILON);
    EXPECT_NEAR(s, 23, EPSILON);
}
