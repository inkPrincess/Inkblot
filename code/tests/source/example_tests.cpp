#include <inkblot/example.hpp>

#include <gtest/gtest.h>

TEST(example_tests, basic)
{
    EXPECT_EQ(ink::example_add(2, 1), 3);
}