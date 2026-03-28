#include <cstdlib>

#include "app/engine.hpp"

int main() {
    const impulselab::app::Engine engine{};

    if (engine.name() != "ImpulseLab") {
        return EXIT_FAILURE;
    }

    return EXIT_SUCCESS;
}
