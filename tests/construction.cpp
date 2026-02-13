#include "../include/tiny_allocator.h"

#include <iostream>

class Tracker {
public:
  int id;

  Tracker(int i) : id(i) {
    std::cout << "  [Tracker] Constructor called for ID: " << id << std::endl;
  }

  ~Tracker() {
    std::cout << "  [Tracker] Destructor called for ID: " << id << std::endl;
  }
};

int main() {
  TinyAllocator<Tracker> allocator;

  std::cout << "Step1: Allocate memory for 1 Trakcer..." << std::endl;
  Tracker *p = allocator.allocate(1);

  std::cout << "Step2: Construct object..." << std::endl;
  allocator.construct(p, 42);

  std::cout << "Step3: Destroy object..." << std::endl;
  allocator.destroy(p);

  std::cout << "Step4: Deallocate memory..." << std::endl;
  allocator.deallocate(p, 1);

  return 0;
}