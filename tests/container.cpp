#include "../include/tiny_allocator.h"

#include <iostream>
#include <list>
#include <vector>

int main() {
  std::cout << "Testing with std::vector..." << std::endl;
  std::vector<int, TinyAllocator<int>> vec;

  for (int i = 0; i < 10; i++) {
    vec.push_back(i);
    std::cout << "  pushed " << i << ", capacity: " << vec.capacity()
              << std::endl;
  }

  for (int i = 0; i < 10; ++i) {
    if (vec[i] != i) {
      std::cerr << "Vector check failed!" << std::endl;
      return 1;
    }
  }

  std::cout << "Testing with std::list (Rebind check)..." << std::endl;
  std::list<int, TinyAllocator<int>> lst;

  lst.push_back(100);
  lst.push_back(200);
  lst.push_back(300);

  for (auto v : lst) {
    std::cout << "  list value: " << v << std::endl;
  }

  std::cout << "All container tests passed!" << std::endl;

  return 0;
}