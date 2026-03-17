/**
 * @mainpage              Console program for calculating prime numbers
 * @section Introduction  Calculates all prime numbers between two given values.
 *                        The user enters two integer values.
 *                        The program calculates all prime numbers between the
 *                        two given values. The result is writen to file Primes.txt.
 *
 * @copyright             
 * @author                Andreas Schweizer
 * @file                  PrimeMain.cpp
 * @brief                 main function of the PrimeMain program
 */

#include <iostream>
#include <vector>
#include "Output.h"
#include "PrimeFunction.h"


/**
 * @brief   read and return an integer using cin
 * @return  an integer read from cin
 */
int getInt() {
  int value;
  std::cin >> value;
  while (std::cin.fail()) {
    std::cin.clear();       // reset error bit
    std::cin.ignore();      // empty buffer with bogus data
    std::cin >> value;      // try again
  }
  return value;
}

/**
 * @brief   the main function of the PrimeMain program
 * @return  0
 */
int main() {
  // read values from cin
  int value1 = getInt();
  int value2 = getInt();
  // get primes between provided values
  std::vector<int> primes = uebung::getPrimes(value1, value2);
  // write primes into file Primes.text
  uebung::write(primes);
  return 0;
}
