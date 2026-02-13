#include "../include/tiny_allocator.h"

#include <type_traits>

int main() {
  TinyAllocator<int> allocator;

  static_assert(std::is_same_v<TinyAllocator<int>::value_type, int>,
                "Error: value_type is not defined correctly!");

  return 0;
}