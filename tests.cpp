#include <gtest/gtest.h>
#include <cmath>
#include "series.h"
#include "input.h"
#include "table.h"

TEST(SeriesTests, CalculateSeriesBasic) {
    double S;
    int n;
    
    Series::calculateSeries(1.5, 0.0001, S, n);
    
    EXPECT_NEAR(S, std::log(1.5), 0.001);
    EXPECT_GT(n, 0);
}

TEST(SeriesTests, CalculateSeriesAt2) {
    double S;
    int n;
    
    Series::calculateSeries(2.0, 0.00001, S, n);
    
    EXPECT_NEAR(S, std::log(2.0), 0.001);
    EXPECT_GT(n, 0);
}

TEST(SeriesTests, CalculateSeriesAt1_8) {
    double S;
    int n;
    
    Series::calculateSeries(1.8, 0.00001, S, n);
    
    EXPECT_NEAR(S, std::log(1.8), 0.001);
    EXPECT_GT(n, 0);
}

TEST(SeriesTests, CalculateSeriesHighPrecision) {
    double S;
    int n;
    
    Series::calculateSeries(1.5, 0.000001, S, n);
    
    EXPECT_NEAR(S, std::log(1.5), 0.0001);
}

TEST(SeriesTests, CalculateSeriesLowPrecision) {
    double S;
    int n;
    
    Series::calculateSeries(1.5, 0.01, S, n);
    
    EXPECT_NEAR(S, std::log(1.5), 0.01);
    EXPECT_LT(n, 100);
}

TEST(SeriesTests, DifferentXValues) {
    double S1, S2, S3;
    int n1, n2, n3;
    
    Series::calculateSeries(1.1, 0.0001, S1, n1);
    Series::calculateSeries(1.5, 0.0001, S2, n2);
    Series::calculateSeries(1.9, 0.0001, S3, n3);
    
    EXPECT_NEAR(S1, std::log(1.1), 0.001);
    EXPECT_NEAR(S2, std::log(1.5), 0.001);
    EXPECT_NEAR(S3, std::log(1.9), 0.001);
}

TEST(SeriesTests, PrecisionAffectsIterations) {
    double S1, S2;
    int n1, n2;
    
    Series::calculateSeries(2.0, 0.1, S1, n1);
    Series::calculateSeries(2.0, 0.0001, S2, n2);
    
    EXPECT_LT(n1, n2);
}

TEST(SeriesTests, ResultCloseToLn) {
    double S;
    int n;
    
    Series::calculateSeries(1.8, 0.000001, S, n);
    double expected = std::log(1.8);
    
    EXPECT_NEAR(S, expected, 0.0001);
}
