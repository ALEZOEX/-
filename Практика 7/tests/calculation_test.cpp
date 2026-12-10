#include <gtest/gtest.h>
#include <stdexcept>

float calculateR(float x, float y);
float calculateS(float x, float y);
float calculateC(float R, float S);

TEST(CalculationTest, OneOne) {
    float R = calculateR(1.0f, 1.0f);
    float S = calculateS(1.0f, 1.0f);
    EXPECT_NEAR(R, -0.3501755f, 0.000001f);
    EXPECT_FLOAT_EQ(S, 0.0f);
}
TEST(CalculationTest, OneTwo) {
    float R = calculateR(1.0f, 2.0f);
    float S = calculateS(1.0f, 2.0f);
    EXPECT_NEAR(R, -0.3784012f, 0.000001f);
    EXPECT_NEAR(S, 1.8841694f, 0.000001f);
    EXPECT_FLOAT_EQ(calculateC(R, S), S);
}

TEST(CalculationTest, OneHalf) {
    float R = calculateR(1.0f, 0.5f);
    float S = calculateS(1.0f, 0.5f);
    EXPECT_NEAR(R, -0.1995114f, 0.000001f);
    EXPECT_NEAR(S, -1.8841694f, 0.000001f);
    EXPECT_FLOAT_EQ(calculateC(R, S), R);
}

TEST(CalculationTest, MinusOneTwo) {
    float R = calculateR(-1.0f, 2.0f);
    float S = calculateS(-1.0f, 2.0f);
    EXPECT_NEAR(R, -0.3784012f, 0.000001f);
    EXPECT_NEAR(S, 0.2549946f, 0.000001f);
}

TEST(CalculationTest, ZeroOne) {
    EXPECT_THROW(calculateS(0.0f, 1.0f), std::domain_error);
}

TEST(CalculationTest, OneZero) {
    EXPECT_THROW(calculateS(1.0f, 0.0f), std::domain_error);
}

TEST(CalculationTest, OneMinusOne) {
    EXPECT_THROW(calculateS(1.0f, -1.0f), std::domain_error);
}
