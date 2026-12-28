#include "functions.h"

#include <gtest/gtest.h>
#include <iostream>
#include <sstream>
#include <cstring>

TEST(Task1DecodeTest, PositiveCodeIsKept)
{
    std::istringstream input("0011\n");
    std::ostringstream output;
    auto* oldIn = std::cin.rdbuf(input.rdbuf());
    auto* oldOut = std::cout.rdbuf(output.rdbuf());

    char buffer[10000] = {};
    dcod(buffer);

    std::cin.rdbuf(oldIn);
    std::cout.rdbuf(oldOut);
    EXPECT_NE(output.str().find("Результат - 0 011"), std::string::npos);
}

TEST(Task1DecodeTest, NegativeCodeIsConverted)
{
    std::istringstream input("1101\n");
    std::ostringstream output;
    auto* oldIn = std::cin.rdbuf(input.rdbuf());
    auto* oldOut = std::cout.rdbuf(output.rdbuf());

    char buffer[10000] = {};
    dcod(buffer);

    std::cin.rdbuf(oldIn);
    std::cout.rdbuf(oldOut);
    EXPECT_NE(output.str().find("Результат - 1 011"), std::string::npos);
}

TEST(Task2BinaryTest, AddOneHandlesCarry)
{
    char bits[] = "0111";
    addOne(bits, 4);
    EXPECT_STREQ(bits, "1000");
}

TEST(Task2BinaryTest, ConvertsNegativeNumberToTwosComplement)
{
    char bits[7] = "-101";
    dopcod(bits, false, 6, 4);
    EXPECT_STREQ(bits, "11011");
}

TEST(Task3DivisibilityTest, TwentyThreeIsDivisibleByTwentyThree)
{
    EXPECT_TRUE(checkNumber("10111", 23));
}

TEST(Task4ValidationTest, EmptyNumberIsRejected)
{
    // Краевой случай: пустая строка не является числом.
    EXPECT_FALSE(isValid("", 10));
}

TEST(Task4ArithmeticTest, AddsHexadecimalNumbers)
{
    char* result = addNumbers("A", false, "5", false, 16);
    ASSERT_NE(result, nullptr);
    EXPECT_STREQ(result, "F");
    delete[] result;
}

TEST(Task4ArithmeticTest, SubtractionCanProduceNegativeResult)
{
    char* result = subNumbers("5", false, "A", false, 16);
    ASSERT_NE(result, nullptr);
    EXPECT_STREQ(result, "-5");
    delete[] result;
}

TEST(Task5BarrelTest, EncodesAndDecodesBarrel123)
{
    int results[5] = {};
    simulateTesting(123, results);
    EXPECT_EQ(findBarrel(results), 123);
}

TEST(Task5BarrelTest, HandlesFirstAndLastBarrels)
{
    // Краевые случаи: минимальный и максимальный допустимые номера бочек.
    int results[5] = {};

    simulateTesting(1, results);
    EXPECT_EQ(findBarrel(results), 1);

    simulateTesting(240, results);
    EXPECT_EQ(findBarrel(results), 240);
}
