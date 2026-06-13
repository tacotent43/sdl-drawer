#include "random/include/generators.h"

std::vector<RGBA> Generator::normalizeToGrayscale(std::vector<uint64_t> sequence) {
    std::vector<RGBA> pixels;
    
    uint64_t max = *std::max_element(sequence.begin(), sequence.end());
    uint64_t min = *std::min_element(sequence.begin(), sequence.end());

    uint64_t coefficient;

    for (uint64_t element : sequence) {
        coefficient = (element - min) / (max - min);

        pixels.push_back(
            RGBA(
                255 * coefficient, 
                255 * coefficient,
                255 * coefficient
            )
        );
    }

    return pixels;
}

std::vector<RGBA> Generator::normalizeToRGBA(std::vector<uint64_t> sequence) {
    std::vector<RGBA> pixels;
    
    uint64_t max = *std::max_element(sequence.begin(), sequence.end());
    uint64_t min = *std::min_element(sequence.begin(), sequence.end());

    uint64_t coefficient;

    for (uint64_t element : sequence) {
        coefficient = (element - min) / (max - min);
        // some magic tricks with interpolation should be implemented here
    }
    
    return pixels;
}