#ifndef BENCHMARK_H
#define BENCHMARK_H

#include <vector>
#include <queue>
#include <algorithm>
#include <chrono>
#include <iostream>
#include <random>
#include "Disaster.h"

class Benchmark {
public:
    static void run(int numIncidents);

private:
    static std::vector<Disaster> generateRandomDisasters(int count);
};

#endif // BENCHMARK_H
