#include "Benchmark.h"

void Benchmark::run(int numIncidents) {
    std::cout << "\nRunning Benchmark with " << numIncidents << " incidents...\n";

    std::vector<Disaster> dataset = generateRandomDisasters(numIncidents);

    // Benchmark 1: Standard Vector Sort
    std::vector<Disaster> vec = dataset;
    auto start1 = std::chrono::high_resolution_clock::now();
    std::sort(vec.begin(), vec.end()); 
    // Note: std::sort sorts in ascending order by default.
    // Disaster < operator handles priority. 
    // To get highest priority first, we reverse or use greater.
    // However, usually "sorting" takes N log N.
    auto end1 = std::chrono::high_resolution_clock::now();
    std::chrono::duration<double, std::milli> duration1 = end1 - start1;

    std::cout << "Method 1: std::vector + std::sort took " << duration1.count() << " ms.\n";

    // Benchmark 2: Priority Queue (Push + Pop all)
    // We measure time to push all and then pop all (processing order)
    // Or just pushing? The prompt says "efficient data structures like priority queue".
    // Usually priority queue is faster for insertion/extraction logic, but sorting a whole array at once might be faster due to cache locality.
    // However, the use case is dynamic arrival. 
    // Let's measure construction + extraction of all elements to be fair regarding "processing all".
    
    std::priority_queue<Disaster> pq;
    auto start2 = std::chrono::high_resolution_clock::now();
    for (const auto& d : dataset) {
        pq.push(d);
    }
    while (!pq.empty()) {
        pq.pop();
    }
    auto end2 = std::chrono::high_resolution_clock::now();
    std::chrono::duration<double, std::milli> duration2 = end2 - start2;

    std::cout << "Method 2: std::priority_queue (Push + Pop all) took " << duration2.count() << " ms.\n";

    if (duration2.count() < duration1.count()) {
        std::cout << "Result: Priority Queue was faster.\n";
    } else {
        std::cout << "Result: Vector Sort was faster (likely due to contiguous memory optimization for batch operations).\n";
        std::cout << "Note: Priority Queue is generally preferred for *interleaved* push/pop operations in real-time systems.\n";
    }
}

std::vector<Disaster> Benchmark::generateRandomDisasters(int count) {
    std::vector<Disaster> data;
    std::mt19937 rng(42); // Fixed seed for reproducibility
    std::uniform_int_distribution<int> casualties(0, 100);
    std::uniform_int_distribution<int> damage(1, 10);
    std::uniform_int_distribution<int> risk(1, 10);

    for (int i = 0; i < count; ++i) {
        data.emplace_back(i, "RandomEvent", "LocationX", casualties(rng), damage(rng), risk(rng));
    }
    return data;
}
