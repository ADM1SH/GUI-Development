# Graphical User Interface (GUI) Prototyping Sandbox

[![Language: C](https://img.shields.io/badge/Language-C11-blue.svg?logo=c)](https://en.wikipedia.org/wiki/C11_(C_language_standard))
[![Language: Python](https://img.shields.io/badge/Language-Python_3.10-yellow.svg?logo=python)](https://www.python.org/)
[![GUI: Native/Tkinter](https://img.shields.io/badge/GUI-Native%20%2F%20Tkinter-informational.svg)](https://docs.python.org/3/library/tkinter.html)
[![License: MIT](https://img.shields.io/badge/License-MIT-green.svg)](LICENSE)

A cross-language exploratory sandbox for building graphical desktop user interfaces in C and Python.

## Description
This repository contains reference code, experimental prototypes, and architectural patterns for creating desktop graphical user interfaces. It contrasts low-level imperative event-loop window management in C (`main.c`) with rapid declarative widget layouts and event binding in Python (`gui.py`).

### Key Features
* **Low-Level Windowing** (`main.c`): Understanding native window handles, OS message pumps, event queues, and rendering callbacks.
* **Rapid Python Prototyping** (`gui.py`): Event-driven programming using Tkinter/PyQt, layout management (Grid, Pack, Place), responsive window resizing, input controls, and dialog boxes.
* **Architecture Comparison**: Exploring runtime performance versus developer productivity between compiled C windowing and interpreted Python GUI frameworks.

## Directory Structure
```text
GUI-Development/
├── gui.py          # Python GUI application with interactive widgets and event handlers
├── main.c          # Native C windowing implementation and message loop
└── README.md       # Project documentation
```

## Requirements
* For Python: Python 3.8+ with `tkinter` installed (`python3-tk` on Linux)
* For C: GCC or Clang; GTK development headers (`libgtk-3-dev`) or Windows SDK if targeting Win32

## Installation & Setup
Clone the repository:
```bash
git clone https://github.com/ADM1SH/GUI-Development.git
cd GUI-Development
```

## Usage
Run the Python GUI prototype:
```bash
python3 gui.py
```

Compile and run the C windowing application:
```bash
clang -Wall -Wextra -O2 -o gui_c main.c
./gui_c
```

## Support
Submit issues or questions to the repository tracker:
https://github.com/ADM1SH/GUI-Development/issues

## Roadmap
* [x] Implement Python event-driven GUI layout.
* [x] Build baseline C window initialization loop.
* [ ] Add cross-platform custom canvas rendering engine.
* [ ] Implement dark-mode aesthetic widget styling.

## Contributing
1. Fork this repository.
2. Create a feature branch: `git checkout -b feature/canvas-drawing`.
3. Test your UI prototype across macOS, Linux, and Windows.
4. Submit a Pull Request.

## Authors and Acknowledgment
* **Adam Anwar** (ADM1SH) - UI developer and systems researcher.

## License
MIT License. See `LICENSE` for details.

## Project Status
Active research and prototyping repository for desktop interface design.
