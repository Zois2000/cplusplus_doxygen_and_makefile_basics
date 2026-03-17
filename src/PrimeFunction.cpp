/**
 * @copyright 
 * @author    Andreas Schweizer
 */

#include <vector>
#include "PrimeFunction.h"

namespace uebung {

//---------------------------------------------------------------
bool isPrime(int val) {
  if (val < 2) {
    return false;
  }
  int i = 2;
  while (i*i <= val) {
    if (val % i == 0) {
      return false;
    }
    i++;
  }
  return true;
}

//---------------------------------------------------------------
std::vector<int> getPrimes(int value1, int value2) {
  if (value2 < value1) {
    return getPrimes(value2, value1);
  }
  std::vector<int> primes;
  for (int i = value1; i <= value2; ++i) {
    if (isPrime(i)) primes.push_back(i);
  }
  return primes;
}

}  //  namespace uebung
