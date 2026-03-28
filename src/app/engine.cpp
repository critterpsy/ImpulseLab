#include "app/engine.hpp"

namespace impulselab::app {

std::string_view Engine::name() const noexcept {
    return "ImpulseLab";
}

std::string_view Engine::version() const noexcept {
    return "0.1.0";
}

}  // namespace impulselab::app
