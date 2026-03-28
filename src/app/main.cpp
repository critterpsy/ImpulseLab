#include <iostream>

#include "app/engine.hpp"

int main() {
    const impulselab::app::Engine engine{};

    std::cout << engine.name() << " v" << engine.version()
              << " - physics sandbox scaffold\n";

    return 0;
}
