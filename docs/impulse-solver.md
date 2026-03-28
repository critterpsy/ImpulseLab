# Impulse Solver

## Responsibilities

- resolve penetration along the collision normal
- apply restitution
- apply tangent friction impulses
- stabilize stacked bodies sufficiently for sandbox use

## Initial Approach

Start with a sequential impulse solver:

1. Compute relative velocity at contact.
2. Solve scalar normal impulse.
3. Apply restitution when impact speed exceeds a threshold.
4. Solve tangent impulse with a clamped friction model.
5. Iterate over contacts for a configurable number of solver passes.

## Stability Notes

- Warm starting can wait until the baseline solver is correct.
- Bias factors and penetration slop should be configurable.
- Positional correction should be conservative to reduce jitter.
- Debug views must expose normals, impulses, and penetration depth.
