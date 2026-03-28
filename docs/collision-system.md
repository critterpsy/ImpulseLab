# Collision System

## Scope

The initial collision stack should support:

- circle vs circle
- AABB vs AABB
- circle vs AABB

Oriented boxes can be added later once the baseline pipeline is stable.

## Pipeline

1. Broad-phase pair generation
2. Pair filtering
3. Narrow-phase intersection tests
4. Contact manifold generation
5. Contact persistence strategy if needed

## Design Guidelines

- Keep broad-phase and narrow-phase data contracts small.
- Return rich contact data, not just booleans.
- Separate geometric queries from solver-specific mutation.
- Make candidate pairs visible to debug tooling.
