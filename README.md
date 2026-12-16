# tinyClock

A lightweight desktop clock application built with **C++20**, **Qt 6**, and **Qt Quick/QML**.

> **Status:** Work in Progress

## Overview

tinyClock is a desktop clock + daily info screen. Simple as that. It's designed to run on (pretty much) any machine that Qt6 can run on -- and maybe even some microcontrollers (i.e. Raspberry Pi Pico w/ LVGL).
Info is split into panels not unlike Widgets on Android, and each panel contains some useful bit of information. Clock, Weather, System info, etc. 

Currently targeting 
- Orange Pi Zero 2 and other extremely light weight ARM based SBCs (Raspberry Pi zero 2w, 
- Potentially MCUs like RP2040, RP2350, ESP32-P4, ESP32-S3, etc. Pretty much anything that has the oomph to produce video output and run LVGL.

## Technologies

- **C++20** — Core application logic
- **Qt 6** — Application framework
- **Qt Quick / QML** — User interface
- **Qt Signals & Properties** — Communication between the C++ backend and QML frontend

## Architecture

The application is organized into distinct components, separating clock functionality from its Qt integration and presentation.

| Component | Responsibility |
|---|---|
| `Clock.h` | Underlying clock implementation |
| `UIClock.h/.cpp` | Qt-facing integration and exposure of clock functionality to QML |
| `ClockPanel.qml` | Clock interface component |
| `main.qml` | Main application interface |

The C++ backend exposes relevant state through Qt properties and signals, allowing QML components to respond to updates through Qt's event-driven mechanisms.

## Project Goals

- Maintain a clear separation between application logic and presentation.
- Use Qt's native signals and properties for reactive UI updates.
- Keep the frontend declarative and the backend responsible for application behavior.
- Explore modern C++ development with Qt 6 and QML.
- Work with 3D modeling and rendering techniques for rendering pretty graphics within the panels :)
- Explore graphical system abstraction, especially if this does grow to include MCUs as a target.
- Work with minimal/embedded systems and single board computers.

## Screenshots

*Screenshots coming soon.*

## Building

Build instructions will be added as the project approaches its first complete release.
But hey, it's basically cmake + gcc + libraries. Easy.

### Requirements

- C++20-compatible compiler
- Qt 6
- Qt Quick / QML development components

## Current Development

This project is actively under development. Features, implementation details, and the user interface may change as development progresses.

## License

License information to be added.
