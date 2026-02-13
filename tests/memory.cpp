#include "../include/tiny_allocator.h"

#include <cassert>
#include <iostream>

int main() {
  TinyAllocator<int> allocator;

  std::cout << "Test1: Allocating memory for 5 integers..." << std::endl;
  int *p = allocator.allocate(5);

  assert(p != nullptr);
  std::cout << " -> Allocation success, Address: " << p << std::endl;

  p[0] = 10;
  p[4] = 20;
  std::cout << " -> Write test: p[0]=" << p[0] << ", p[4]=" << p[4]
            << std::endl;

  std::cout << "Test2: Deallocating memory..." << std::endl;
  allocator.deallocate(p, 5);

  std::cout << " -> Deallocation executed (no crash)." << std::endl;
  std::cout << "Test 02 Passed!" << std::endl;

  return 0;
}