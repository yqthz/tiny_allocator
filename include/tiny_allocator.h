#pragma once

#include <cstddef>
#include <cstdlib>
#include <limits>
#include <new>
#include <utility>

template <typename T> class TinyAllocator {
public:
  using value_type = T;
  using pointer = T *;
  using const_pointer = const T *;
  using size_type = std::size_t;
  using difference_type = std::ptrdiff_t;

  template <typename U> struct rebind { using other = TinyAllocator<U>; };

  TinyAllocator() = default;

  template <typename U> TinyAllocator(const TinyAllocator<U> &) noexcept {}

  ~TinyAllocator() = default;

  size_type max_size() const noexcept {
    return std::numeric_limits<size_t>::max() / sizeof(T);
  }

  [[nodiscard]] T *allocate(size_type n) {
    if (n == 0) {
      return nullptr;
    }

    if (n > max_size()) {
      throw std::bad_array_new_length();
    }

    size_t bytes = n * sizeof(T);

    void *ptr = malloc(bytes);
    if (!ptr) {
      throw std::bad_alloc();
    }

    return static_cast<T *>(ptr);
  }

  void deallocate(T *p, size_type n) noexcept { free(p); }

  template <typename U, typename... Args> void construct(U *p, Args &&...args) {
    new (p) U(std::forward<Args>(args)...);
  }

  template <typename U> void destroy(U *p) noexcept { p->~U(); }
};

template <typename T, typename U>
bool operator==(const TinyAllocator<T> &a, const TinyAllocator<U> &b) noexcept {
  return true;
}

template <typename T, typename U>
bool operator!=(const TinyAllocator<T> &a, const TinyAllocator<U> &b) noexcept {
  return false;
}
