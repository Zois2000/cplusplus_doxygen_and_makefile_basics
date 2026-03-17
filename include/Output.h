/**
 * @copyright 
 * @author    Andreas Schweizer
 * @file      Output.h
 * @brief     functions for writing prime numbers into a file
 */
#pragma once

#include <vector>

namespace uebung {
/**
* @brief         writes integers into a file Primes.txt
* @param   data  vector of integers to write into file Primes.txt
* @return        true if successful, else false
*/
bool write(std::vector<int> data);
}  // namespace uebung
