#include "../include/tiny_allocator.h"
#include <benchmark/benchmark.h>
#include <memory>
#include <vector>

// ------------------------------------------------------------------
// 标准库 allocator
// ------------------------------------------------------------------
static void BM_StdAllocator(benchmark::State &state) {
  int num_elements = state.range(0);

  for (auto _ : state) {

    std::vector<int, std::allocator<int>> v;

    for (int i = 0; i < num_elements; ++i) {
      v.push_back(i);
    }

    benchmark::DoNotOptimize(v.data());
  }
}

// ------------------------------------------------------------------
// TinyAllocator
// ------------------------------------------------------------------
static void BM_TinyAllocator(benchmark::State &state) {
  int num_elements = state.range(0);

  for (auto _ : state) {
    std::vector<int, TinyAllocator<int>> v;

    for (int i = 0; i < num_elements; ++i) {
      v.push_back(i);
    }

    benchmark::DoNotOptimize(v.data());
  }
}

// ------------------------------------------------------------------
// 注册测试配置
// ------------------------------------------------------------------

// 配置参数：
// Range(1024, 65536): 测试 vector 大小为 1k 到 64k 的情况
// Threads(1): 单线程测试
// Threads(4): 4线程并发测试 (压力测试)

BENCHMARK(BM_StdAllocator)->Range(1024, 65536)->Threads(1)->Threads(4);

BENCHMARK(BM_TinyAllocator)->Range(1024, 65536)->Threads(1)->Threads(4);

BENCHMARK_MAIN();