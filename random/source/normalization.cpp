#include "random/include/generators.h"

std::vector<RGBA> Generator::normalizeToGrayscale(std::vector<uint64_t> sequence) {
    std::vector<RGBA> pixels;
    pixels.reserve(sequence.size());
    
    uint64_t max = *std::max_element(sequence.begin(), sequence.end());
    uint64_t min = *std::min_element(sequence.begin(), sequence.end());

    double coefficient;

    for (uint64_t element : sequence) {
        coefficient = static_cast<double>(
            static_cast<double>(element - min) / static_cast<double>(max - min)
        );

        pixels.push_back(
            RGBA(
                static_cast<uint8_t>(255 * coefficient), 
                static_cast<uint8_t>(255 * coefficient),
                static_cast<uint8_t>(255 * coefficient)
            )
        );
    }

    return pixels;
}

std::vector<RGBA> Generator::normalizeToRGBA(std::vector<uint64_t> sequence) {
    std::vector<RGBA> pixels;
    pixels.reserve(sequence.size());
    
    uint64_t max = *std::max_element(sequence.begin(), sequence.end());
    uint64_t min = *std::min_element(sequence.begin(), sequence.end());

    uint64_t coefficient;

    for (uint64_t element : sequence) {
        coefficient = (element - min) / (max - min);
        // something should be here
    }
    
    return pixels;
}