#include <random/Random.h>

namespace Random {
    unsigned long long int norm(std::pair<int, int> dist, int num) {
        const int min = std::min(dist.first, dist.second);
        const int max = std::max(dist.first, dist.second);

        return num % (max - min) + min;
    }

    int defaultRandAlgorithm(std::pair<int, int> dist) {
        return norm(dist, rand());
    }

    unsigned long long int MagicFormula::getNum() const {
        return this->n;
    }

    unsigned long long int MagicFormula::generate() {
        this->n = (this->n * 9301 + 49297) % 233280;
        return this->n;
    }

    uint8_t MagicFormula::getGeneratedToDistNorm(std::pair<int, int> dist) {
        return static_cast<uint8_t>(norm(dist, this->generate()));
    }
}
