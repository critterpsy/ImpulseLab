#include <cmath>
#include <cstdlib>

#include "core/math/vector2.hpp"

namespace {

bool nearly_equal(float lhs, float rhs, float epsilon = 1.0e-5F) {
    return std::fabs(lhs - rhs) <= epsilon;
}

}  // namespace

int main() {
    using impulselab::core::math::Vec2;

    const Vec2 a{3.0F, 4.0F};
    const Vec2 b{1.0F, 2.0F};

    const Vec2 sum = a + b;
    const Vec2 diff = a - b;
    const float dot = a.dot(b);

    if (!nearly_equal(sum.x, 4.0F) || !nearly_equal(sum.y, 6.0F)) {
        return EXIT_FAILURE;
    }

    if (!nearly_equal(diff.x, 2.0F) || !nearly_equal(diff.y, 2.0F)) {
        return EXIT_FAILURE;
    }

    if (!nearly_equal(dot, 11.0F)) {
        return EXIT_FAILURE;
    }

    if (!nearly_equal(a.length(), 5.0F)) {
        return EXIT_FAILURE;
    }

    return EXIT_SUCCESS;
}
