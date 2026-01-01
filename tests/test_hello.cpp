#include "hello.h"
#include <gtest/gtest.h>

TEST(HelloTest, Runs) {
    // Call hello() to ensure it runs without crashing
    hello();
    SUCCEED();
}

TEST(MathTest, BasicAssertions) {
    // Demonstrates common assertions
    EXPECT_EQ(1 + 1, 2);
    EXPECT_NE(2 * 2, 5);
    EXPECT_LT(3, 5);
    EXPECT_GT(10, 2);
}
