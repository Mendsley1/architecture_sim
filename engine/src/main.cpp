#include <iostream>
#include <exception>
#include "cache.hpp"

int main() {
    std::cout << "============================================\n";
    std::cout << "    Architecture Simulator - Version 0.1    \n";
    std::cout << "============================================\n";

    unsigned int capacity;
    unsigned int blockSize;
    unsigned int associativity;

    std::cout << "Enter cache capacity (bytes): ";
    std::cin >> capacity;

    std::cout << "Enter block size (bytes): ";
    std::cin >> blockSize;

    std::cout << "Enter associativity: ";
    std::cin >> associativity;

    if (!std::cin) {
        std::cerr << "Error: Invalid input.\n";
        return 1;
    }

    try {
        Cache cache(capacity, blockSize, associativity);
        cache.printConfiguration();
    }
    catch (const std::exception& e) {
        std::cerr << "Error: " << e.what() << "\n";
        return 1;
    }

    return 0;
}