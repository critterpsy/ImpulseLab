# ImpulseLab

ImpulseLab is a 2D physics simulation sandbox focused on rigid body dynamics, collision detection, and impulse-based resolution.

The project is designed as a technical exploration and portfolio-grade codebase rather than a production game engine. Its purpose is to demonstrate how a physics simulation can be built from first principles with strong emphasis on:

- architectural clarity
- mathematical correctness
- simulation stability
- debuggability
- extensibility

ImpulseLab is especially aimed at showcasing skills relevant to gameplay systems, physics and engine programming, simulation software, and technical architecture.

## Overview

At its core, ImpulseLab simulates interactive 2D bodies under physical rules such as motion integration, contact generation, restitution, and friction. The project is structured to make each stage of the simulation pipeline easy to inspect, reason about, and evolve independently.

Rather than hiding the complexity behind opaque abstractions, ImpulseLab intentionally exposes the major systems involved in a real-time physics loop:

- body representation
- force and velocity integration
- broad-phase collision culling
- narrow-phase collision detection
- contact manifold generation
- impulse solving
- positional correction
- runtime visualization and debugging

This makes the repository useful both as a learning tool and as a serious demonstration of simulation-oriented engineering.

## Main Goals

- Build a clean and inspectable 2D rigid body simulation
- Implement collision detection and response from scratch
- Prioritize correctness and debuggability over premature complexity
- Maintain a modular architecture suitable for future experimentation
- Serve as a strong portfolio project for technical roles in:
  - game physics
  - gameplay engineering
  - engine development
  - simulation systems
  - real-time interactive software

## Current / Planned Features

### Physics Core

- 2D rigid body representation
- Linear and angular velocity
- Static and dynamic bodies
- Mass, inverse mass, inertia, and inverse inertia
- Force and torque accumulation
- Gravity integration
- Fixed-timestep simulation loop

### Collision System

- Broad-phase collision filtering
- Narrow-phase collision detection
- Support for primitive shapes such as:
  - circles
  - axis-aligned boxes
  - oriented boxes (planned / optional depending on branch)

### Contact Resolution

- Contact normal calculation
- Penetration depth computation
- Contact point generation
- Normal impulse resolution
- Restitution (bounciness)
- Friction impulse resolution
- Positional correction to reduce sinking and jitter

### Debug / Visualization

- Rendering of bodies and bounds
- Contact points and contact normals
- Velocity vectors
- Collision pairs / candidate pairs
- Solver diagnostics
- Simulation pause / step mode
- Interactive scene inspection tools

### Sandbox / Scenarios

- Falling stacks
- Restitution tests
- Friction behavior tests
- Slope or constraint experiments
- Collision stress scenes
- Edge-case scenes for solver validation

## Why this project exists

ImpulseLab exists for two reasons.

### 1. Technical depth

Physics and simulation systems are one of the clearest ways to demonstrate engineering maturity. They require a combination of:

- applied mathematics
- numerical reasoning
- software architecture
- debugging discipline
- systems thinking
- performance awareness

### 2. Portfolio value

This project is designed to communicate practical expertise in areas such as:

- gameplay systems engineering
- engine and simulation architecture
- collision systems
- real-time debugging tools
- technical problem solving under precision constraints

A polished ImpulseLab repo should make it immediately clear that the author is comfortable building non-trivial systems from the ground up.

## Architecture

ImpulseLab is organized into distinct layers so that the simulation pipeline remains understandable and maintainable.

```text
ImpulseLab/
├─ README.md
├─ LICENSE
├─ .gitignore
├─ .editorconfig
├─ CMakeLists.txt
├─ docs/
│  ├─ architecture.md
│  ├─ math-foundations.md
│  ├─ collision-system.md
│  ├─ impulse-solver.md
│  └─ roadmap.md
├─ assets/
│  ├─ screenshots/
│  └─ gifs/
├─ src/
│  ├─ core/
│  │  ├─ math/
│  │  ├─ time/
│  │  └─ utils/
│  ├─ physics/
│  │  ├─ bodies/
│  │  ├─ forces/
│  │  ├─ collision/
│  │  ├─ contacts/
│  │  ├─ solver/
│  │  └─ integrator/
│  ├─ rendering/
│  ├─ debug/
│  ├─ sandbox/
│  └─ app/
├─ tests/
│  ├─ math/
│  ├─ collision/
│  ├─ solver/
│  └─ integration/
└─ .github/
   └─ workflows/
      └─ ci.yml
```

## Build

ImpulseLab currently uses C++20 and CMake.

```bash
cmake -S . -B build
cmake --build build
ctest --test-dir build --output-on-failure
```

## Current Status

The repository currently contains the initial project scaffold, documentation outlines, and a minimal executable/test target so the build and CI pipeline can validate the baseline setup while the physics systems are implemented incrementally.
