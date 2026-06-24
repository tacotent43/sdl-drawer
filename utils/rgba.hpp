#pragma once

#include <cstdint>

struct RGBA {
    uint8_t red;
    uint8_t green;
    uint8_t blue;
    uint8_t alpha;

    explicit RGBA() : red(0), green(0), blue(0), alpha(0) {}

    RGBA(
        uint8_t red, 
        uint8_t green, 
        uint8_t blue, 
        uint8_t alpha = 255
    ) : red(red), 
        green(green),
        blue(blue),
        alpha(alpha)
    {}
};