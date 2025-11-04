### README

- **Overview**: Console digital clock that starts from a user-provided time and continuously advances, maintaining correct carry-over between seconds, minutes, and hours.

- **Requirements**: 
  - Windows
  - C++ compiler (e.g., MinGW g++ or MSVC)

- **Build (g++)**:
```bash
g++ -std=c++17 -O2 -o DigitalClock.exe DigitalClock.cpp
```

- **Run**:
```bash
.\DigitalClock.exe
```

- **Usage**:
  - Enter time when prompted in the order: hour minute second (e.g., 13 05 42).
  - The display updates continuously as time progresses.

- **Notes**:
  - Input should be within typical 24-hour ranges.
  - Designed for time demonstrations and quick time visualization.
