#include <iostream>
#include <chrono>

class Timer {
public:
    Timer() {
        // Start the clock as soon as the object is created
        m_StartTimepoint = std::chrono::high_resolution_clock::now();
    }

    ~Timer() {
        // Stop the clock and print when the object goes out of scope
        Stop();
    }

    void Stop() {
        auto endTimepoint = std::chrono::high_resolution_clock::now();

        auto start = std::chrono::time_point_cast<std::chrono::microseconds>(m_StartTimepoint).time_since_epoch().count();
        auto end = std::chrono::time_point_cast<std::chrono::microseconds>(endTimepoint).time_since_epoch().count();

        auto duration = end - start;
        double ms = duration / 1000; // Convert microseconds to milliseconds

        std::cerr << "\n----------------------------\n";
        std::cerr << "Elapsed Time: " << duration << "us (" << ms << "ms)\n";
        std::cerr << "----------------------------\n";
    }

private:
    std::chrono::time_point<std::chrono::high_resolution_clock> m_StartTimepoint;
};