# UPHE
### Uniform Plexus Hack Engine

UPHE is a general-purpose engine project for **Super Mario 64 ROM hacks**, built on top of [HackerSM64](https://github.com/HackerN64/HackerSM64).

The goal is to provide a flexible foundation for ambitious ROM hacks: expand the engine's existing systems, make common hack features easier to implement, and give developers room to build their own mechanics without having to reinvent the same infrastructure for every project.

> **Status: Early development / experimental.**
>
> UPHE is currently a project foundation. The features listed below describe goals and planned work; they are not claims about functionality that is already implemented.

## Goals

- Build on HackerSM64's existing ROM-hacking-focused codebase.
- Add systems that can be reused across different ROM hacks.
- Make engine features configurable and extensible.
- Keep the project organized so that individual systems can be developed and tested incrementally.

## Planned features

The design is still evolving. Initial areas of exploration include:

### Expanded star IDs

A planned feature is support for **16-bit star IDs** by combining two 8-bit BParams. This would allow IDs from `0x0000` through `0xFFFF`, rather than being limited to a single 8-bit value.

This will require checking how object parameters, star collection, level data, and save data interact in the base engine before settling on an implementation.

### Configurable multi-type star system

UPHE plans to introduce a reusable star-type system, using TrollEngine's red-star system as a reference for recreating the concept in UPHE rather than directly porting its implementation.

The system is intended to keep three concepts independent:

- **Star ID:** identifies an individual collectible star.
- **Star type ID:** identifies the star's configured type and associated rules.
- **Colour/appearance:** controls visual presentation and can be shared by multiple star types.

The planned colour system includes:

- **64 predefined colours**, assigned stable numeric colour IDs from `0` through `63`.
- Each built-in palette entry will have a name and RGB/hex colour value.
- Support for arbitrary developer-defined custom hex colours in addition to the predefined palette.
- Custom colours must not change or shift the numeric IDs of the built-in palette entries.

Star types should be able to reference palette colours independently of their type IDs. This would allow multiple types to share a colour, and allow developers to create custom star types without requiring a separate hardcoded collection system for every colour.

The broader system is intended to support configurable star appearances, collection handling, save tracking, and HUD presentation. The exact implementation and data format remain to be designed.

### Expanded save architecture

Explore save-data changes needed to support expanded identifiers and additional hack-specific systems, while keeping the design practical for ROM-hack developers.

### Reusable object systems

Develop a more flexible foundation for custom objects and behaviors, with an emphasis on making new mechanics easier to add and maintain.

### Extended level scripting

Investigate ways to expand level scripting while retaining compatibility with the workflows and tools used by SM64 ROM hackers.

### HUD and configurable options

Explore reusable HUD extensions and engine options that can be adjusted by individual projects.

## Development

UPHE is being developed incrementally. Planned features will be investigated, implemented, and tested before being treated as supported functionality.

The repository will contain the engine source and project documentation. **Game ROMs are not included.**

## Credits

- **HackerSM64** — the base project UPHE is built on. See the [HackerSM64 repository](https://github.com/HackerN64/HackerSM64).
- **TrollEngine** — reference for research into an additional red-star type system.
- **UPHE** — project design and development by SCharryB3.

## Disclaimer

UPHE is an independent community project and is not affiliated with or endorsed by Nintendo.
