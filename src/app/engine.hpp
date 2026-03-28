#pragma once

#include <string_view>

namespace impulselab::app {

class Engine {
public:
    [[nodiscard]] std::string_view name() const noexcept;
    [[nodiscard]] std::string_view version() const noexcept;
};

}  // namespace impulselab::app
