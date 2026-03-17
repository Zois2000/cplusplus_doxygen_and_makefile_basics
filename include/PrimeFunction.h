/**
 * @copyright 
 * @author    Andreas Schweizer
 * @file      PrimeFunction.h
 * @brief     functions for calculating prime numbers
 */
#pragma once

#include <vector>

namespace uebung {
/**
 * @brief         tests if a given number is prime
 * @param   val   will be tested if it is prime
 * @return        true if val is prime, else false
 */
bool isPrime(int val);

/**
 * @brief             returns all prime numbers between value1 and value1
 * @param   value1    the lower bound
 * @param   value2    the upper bound
 * @returns           the prime numbers between value1 and value1
 */
std::vector<int> getPrimes(int value1, int value2);

}  // namespace uebung
