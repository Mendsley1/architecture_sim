#ifndef CACHE_HPP
#define CACHE_HPP

class Cache {
private:
    unsigned int capacity;
    unsigned int blockSize;
    unsigned int associativity;
    unsigned int addressBits;

    unsigned int numSets;
    unsigned int offsetBits;
    unsigned int indexBits;
    unsigned int tagBits;

public:
    Cache(unsigned int capacity,
          unsigned int blockSize,
          unsigned int associativity,
          unsigned int addressBits = 32);

    unsigned int getNumSets() const;
    unsigned int getOffsetBits() const;
    unsigned int getIndexBits() const;
    unsigned int getTagBits() const;

    void printConfiguration() const;
};

#endif