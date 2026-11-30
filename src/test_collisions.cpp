#include "HashTable.h"
#include <cstdio>
#include <iostream>
#include <string>

int main(){
  HashTable table;

  int f001Bucket = table.hashFunction("F001");
  std::cout << "F001 hashes to bucket: " << f001Bucket << std::endl;

  for (int n = 1; n <= 999; ++n){
    char buf[8];
    std::snprintf(buf, sizeof(buf), "F%03d", n);
    std::string candidate(buf);

    if (table.hashFunction(canidate) == f001Bucket) {
      std::cout << "Collides with F001: " << candidate << " -> bucket " << f001Bucket << std::endl;
    }
  }
  return 0;
}
