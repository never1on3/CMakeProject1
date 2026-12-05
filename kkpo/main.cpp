#include <gtest/gtest.h>
#include "ADDER.hpp"

// 1. Тесты для factorial (должны все пройти)
TEST(FactorialTest, Positive) {
    EXPECT_EQ(factorial(5), 120);
}
TEST(FactorialTest, Zero) {
    EXPECT_EQ(factorial(0), 1);
}
TEST(FactorialTest, Negative) {
    EXPECT_EQ(factorial(-5), -1);
}

// 2. Тесты для isPrime (тест One должен УПАСТЬ, поймав баг)
TEST(IsPrimeTest, PrimeNumbers) {
    EXPECT_TRUE(isPrime(2));
    EXPECT_TRUE(isPrime(7));
}
TEST(IsPrimeTest, NonPrimeNumbers) {
    EXPECT_FALSE(isPrime(4));
    EXPECT_FALSE(isPrime(9));
}

TEST(IsPrimeTest, One) {
    EXPECT_FALSE(isPrime(1)); // Ожидаем false, но функция с багом вернёт true -> тест упадёт!
}

// 3. Тесты для gcd (должны все пройти)
TEST(GcdTest, Common) {
    EXPECT_EQ(gcd(12, 18), 6);
}
TEST(GcdTest, Coprime) {
    EXPECT_EQ(gcd(7, 13), 1);
}
TEST(GcdTest, WithZero) {
    EXPECT_EQ(gcd(0, 5), 5);
}

// 4. Тесты для sum (должны все пройти)
TEST(SumTest, Positive) {
    EXPECT_EQ(sum({ 1, 2, 3 }), 6);
}
TEST(SumTest, Negative) {
    EXPECT_EQ(sum({ -1, -2, 3 }), 0);
}
TEST(SumTest, Empty) {
    EXPECT_EQ(sum({}), 0);
}

// 5. Тесты для average (тест Fractional должен УПАСТЬ, поймав баг)
TEST(AverageTest, IntegerResult) {
    EXPECT_DOUBLE_EQ(average({ 2, 4, 6 }), 4.0);
}
TEST(AverageTest, Empty) {
    EXPECT_DOUBLE_EQ(average({}), 0.0);
}
TEST(AverageTest, Fractional) {
    EXPECT_DOUBLE_EQ(average({ 1, 2 }), 1.5); // Ожидаем 1.5, но из-за бага вернётся 1.0 -> тест упадёт!
}
