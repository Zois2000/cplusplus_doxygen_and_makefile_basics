/**
 * @copyright 
 * @author    Andreas Schweizer
 * @file      OutputTest.cpp
 * @brief     unittests for the functions in Output.h
 */

#include <gtest/gtest.h>
#include <fstream>
#include <vector>
#include "Output.h"


/**
* @brief  test helper function. reads integer values from file Primes.txt
* @return vector with the integer values found in file Primes.txt
*/
std::vector<int> read() {
  std::vector<int> data;
  std::ifstream ifile;
  ifile.open("Primes.txt");
  while (ifile.good()) {
    int d;
    ifile >> d;
    if (!ifile.eof()) {
      data.push_back(d);
    }
  }
  ifile.close();
  return data;
}

/**
 * unittest for the write function
 */
TEST(OutputTest, write) {
  std::vector<int> test, control;
  for (int i = 0; i < 100; ++i) {
    control.push_back(i);
  }
  ASSERT_TRUE(uebung::write(control));
  test = read();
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
