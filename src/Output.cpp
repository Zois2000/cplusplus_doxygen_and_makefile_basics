/**
 * @copyright 
 * @author    Andreas Schweizer
 */
#include <fstream>
#include <vector>
#include "Output.h"

namespace uebung {

bool write(std::vector<int> data) {
  // declare output file stream
  std::ofstream ofile;
  // open file
  ofile.open("Primes.txt");
  // write data to file
  if (!ofile.good()) {
    return false;
  } else {
    for (auto i : data) {
      ofile << i << std::endl;
    }
  }
  // close file
  ofile.close();
  return true;
}

}  // namespace uebung
