#include "cache.hpp"
#include <iostream>
#include <stdexcept>

namespace {
    bool isPowerOfTwo(unsigned int n) {
        return n != 0 && (n & (n - 1)) == 0;
    }

    unsigned int log2Int(unsigned int n) {
        unsigned int result = 0;

        while (n > 1) {
            n >>= 1;
            result++;
        }

        return result;
    }
}

Cache::Cache(unsigned int capacity,
             unsigned int blockSize,
             unsigned int associativity,
             unsigned int addressBits)
    : capacity(capacity),
      blockSize(blockSize),
      associativity(associativity),
      addressBits(addressBits) {

    if (!isPowerOfTwo(capacity) ||
        !isPowerOfTwo(blockSize) ||
        !isPowerOfTwo(associativity)) {
        throw std::invalid_argument(
            "Cache parameters must be powers of two."
        );
    }

    if (blockSize > capacity ||
        associativity > capacity / blockSize) {
        throw std::invalid_argument(
            "Invalid cache configuration."
        );
    }

    numSets = capacity / blockSize / associativity;

    offsetBits = log2Int(blockSize);
    indexBits = log2Int(numSets);

    if (addressBits == 0 || addressBits > 64 ||
        offsetBits + indexBits > addressBits) {
        throw std::invalid_argument(
            "Invalid address width."
        );
    }

    tagBits = addressBits - indexBits - offsetBits;
}

unsigned int Cache::getNumSets() const {
    return numSets;
}

unsigned int Cache::getOffsetBits() const {
    return offsetBits;
}

unsigned int Cache::getIndexBits() const {
    return indexBits;
}

unsigned int Cache::getTagBits() const {
    return tagBits;
}

void Cache::printConfiguration() const {
    std::cout << "\n--- Cache Configuration ---\n";
    std::cout << "Capacity: " << capacity << " bytes\n";
    std::cout << "Block size: " << blockSize << " bytes\n";
    std::cout << "Associativity: " << associativity << "-way\n";
    std::cout << "Number of sets: " << numSets << "\n";
    std::cout << "Address bits: " << addressBits << "\n";
    std::cout << "Tag bits: " << tagBits << "\n";
    std::cout << "Index bits: " << indexBits << "\n";
    std::cout << "Offset bits: " << offsetBits << "\n";
}