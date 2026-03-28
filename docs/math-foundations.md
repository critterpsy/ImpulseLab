# Math Foundations

## Core Topics

- 2D vectors and scalar projections
- dot product and perpendicular vectors
- angular velocity and torque in 2D
- inverse mass and inverse inertia
- impulse and momentum conservation
- coefficient of restitution
- Coulomb friction approximation

## Numeric Priorities

- Prefer deterministic, simple math types first.
- Keep units and conventions documented.
- Be explicit about epsilon handling and normalization guards.
- Avoid hiding coordinate-space conversions.

## Early Milestones

1. Finalize `Vec2`.
2. Add transforms and local/world conversion helpers.
3. Define shape support mappings or narrow-phase helper math as needed.
4. Document solver equations next to code and in the impulse solver notes.
