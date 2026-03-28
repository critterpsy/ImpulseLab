#pragma once

#include <cmath>

namespace impulselab::core::math {

struct Vec2 {
    float x = 0.0F;
    float y = 0.0F;

    constexpr Vec2() = default;
    constexpr Vec2(float xValue, float yValue) : x(xValue), y(yValue) {}

    [[nodiscard]] constexpr Vec2 operator+(const Vec2& other) const noexcept {
        return {x + other.x, y + other.y};
    }

    [[nodiscard]] constexpr Vec2 operator-(const Vec2& other) const noexcept {
        return {x - other.x, y - other.y};
    }

    [[nodiscard]] constexpr Vec2 operator*(float scalar) const noexcept {
        return {x * scalar, y * scalar};
    }

    constexpr Vec2& operator+=(const Vec2& other) noexcept {
        x += other.x;
        y += other.y;
        return *this;
    }

    [[nodiscard]] constexpr float dot(const Vec2& other) const noexcept {
        return (x * other.x) + (y * other.y);
    }

    [[nodiscard]] float length() const noexcept {
        return std::sqrt(dot(*this));
    }
};

}  // namespace impulselab::core::math
