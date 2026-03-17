/**
 * @copyright 
 * @author    Andreas Schweizer
 * @file      PrimeFunctionTest.cpp
 * @brief     unittests for the functions in PrimeFunction.h
 */

#include <gtest/gtest.h>
#include "PrimeFunction.h"


/**
 * unittest for the isPrime function
 */
TEST(PrimeFunctionTest, isPrime) {
  EXPECT_TRUE(uebung::isPrime(2));
  EXPECT_TRUE(uebung::isPrime(3));
  EXPECT_TRUE(uebung::isPrime(5));
  EXPECT_TRUE(uebung::isPrime(7));
  EXPECT_TRUE(uebung::isPrime(11));

  EXPECT_FALSE(uebung::isPrime(-100));
  EXPECT_FALSE(uebung::isPrime(0));
  EXPECT_FALSE(uebung::isPrime(1));
  EXPECT_FALSE(uebung::isPrime(4));
  EXPECT_FALSE(uebung::isPrime(9));
  EXPECT_FALSE(uebung::isPrime(1000));
}

/**
 * Unittest for the getPrimes function
 */
TEST(PrimeFunctionTest, getPrimes) {
  std::vector<int> control {11, 13};
  std::vector<int> test;

  test = uebung::getPrimes(9, 16);
  ASSERT_TRUE(test.size() == control.size());
  for (std::size_t i = 0; i < test.size(); ++i) {
    EXPECT_TRUE(test.at(i) == control.at(i));
  }
  test = uebung::getPrimes(16, 9);
  ASSERT_TRUE(test.size() == control.size());
  for (std::size_t i = 0; i < test.size(); ++i) {
    EXPECT_TRUE(test.at(i) == control.at(i));
  }
}

/**
 * @brief       main program runs all tests
 * @param argc  the no. of command line parameters
 * @param argv  the command line parameters
 * @return      0 if successful
 */
int main(int argc, char **argv) {
  ::testing::InitGoogleTest(&argc, argv);
  return RUN_ALL_TESTS();
}
