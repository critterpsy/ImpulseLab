# Architecture

## Principles

- Keep the simulation pipeline explicit.
- Separate math, data, collision, solving, and visualization concerns.
- Prefer debuggable data flow over clever abstraction.
- Make it easy to inspect state at every frame.

## Proposed Layers

### `src/core`

Shared utilities with no physics-domain coupling:

- math primitives
- timing and fixed-step utilities
- general-purpose helpers

### `src/physics`

Simulation domain code:

- body state and material properties
- force accumulation
- broad-phase and narrow-phase collision
- contact manifold generation
- impulse resolution
- integration and correction passes

### `src/rendering`

Rendering-facing adapters and debug drawing systems. This layer should not own simulation state.

### `src/debug`

Runtime inspection tools:

- overlays
- contact visualizers
- pair lists
- step controls
- diagnostic counters

### `src/sandbox`

Standalone scenarios used to probe correctness and stability.

### `src/app`

Composition root for executable setup, simulation loop orchestration, and scene bootstrapping.

## Frame Pipeline

The intended fixed-step loop is:

1. Collect external forces.
2. Integrate forces into velocities.
3. Run broad-phase collision culling.
4. Generate narrow-phase contacts.
5. Solve impulses iteratively.
6. Integrate velocities into positions.
7. Apply positional correction.
8. Render and emit debug diagnostics.

## Notes

The current repository is a scaffold. Individual modules should be introduced incrementally and only after their interfaces are clear enough to stay stable through the first milestone.
