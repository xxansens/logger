#include "functions.h"

#include <gtest/gtest.h>
#include <string>

TEST(BinaryDivisibilityTest, SixIsDivisibleByThree)
{
    EXPECT_TRUE(checkNumber("110", 3)); // 6 в двоичной системе
}

TEST(BinaryDivisibilityTest, TwentyThreeIsDivisibleByTwentyThree)
{
    EXPECT_TRUE(checkNumber("10111", 23));
}

TEST(BinaryDivisibilityTest, FiveIsNotDivisibleByThree)
{
    EXPECT_FALSE(checkNumber("101", 3));
}

TEST(NumberValidationTest, AcceptsHexadecimalDigits)
{
    EXPECT_TRUE(isValid("1Af", 16));
}

TEST(NumberValidationTest, RejectsDigitOutsideBase)
{
    EXPECT_FALSE(isValid("102", 2));
}

TEST(NumberValidationTest, RejectsEmptyString)
{
    // Краевой случай: пустая строка не является числом.
    EXPECT_FALSE(isValid("", 10));
}

TEST(NumberArithmeticTest, AddsHexadecimalNumbers)
{
    char* result = addNumbers("A", false, "5", false, 16);
    ASSERT_NE(result, nullptr);
    EXPECT_STREQ(result, "F");
    delete[] result;
}

TEST(NumberArithmeticTest, SubtractionCanProduceNegativeResult)
{
    char* result = subNumbers("5", false, "A", false, 16);
    ASSERT_NE(result, nullptr);
    EXPECT_STREQ(result, "-5");
    delete[] result;
}

TEST(PoisonedBarrelTest, EncodesAndDecodesBarrel123)
{
    int results[5] = {};
    simulateTesting(123, results);
    EXPECT_EQ(findBarrel(results), 123);
}

TEST(PoisonedBarrelTest, HandlesFirstAndLastBarrels)
{
    // Краевые случаи: минимальный и максимальный допустимые номера.
    int results[5] = {};

    simulateTesting(1, results);
    EXPECT_EQ(findBarrel(results), 1);

    simulateTesting(240, results);
    EXPECT_EQ(findBarrel(results), 240);
}
