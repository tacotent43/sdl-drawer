#pragma once

#include "utils/rgba.hpp"
#include <cstdint>
#include <vector>
#include <algorithm>

struct Generator {
    std::vector<RGBA> normalizeToGrayscale(std::vector<uint64_t> sequence);
    std::vector<RGBA> normalizeToRGBA(std::vector<uint64_t> sequence);

    long long int defaultRandomGeneration();
};