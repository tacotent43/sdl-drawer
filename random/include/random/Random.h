#pragma once

#include <utility>
#include <cstdint>
#include <cstdlib>
#include <ctime>
#include <algorithm>

namespace Random {
    unsigned long long int norm(std::pair<int, int> dist, int num);

    int defaultRandAlgorithm(std::pair<int, int> dist);

    class MagicFormula {
        unsigned long long int n = 1;

    public:
        MagicFormula() {}
        explicit MagicFormula(int n) : n(n) {}

        unsigned long long int getNum() const;

        unsigned long long int generate();

        uint8_t getGeneratedToDistNorm(std::pair<int, int> dist);
    };
}