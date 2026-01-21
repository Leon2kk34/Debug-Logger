# Logger Library

A simple C++ logging library for debug output in development mode.

## Requirements

- A C++ compiler (e.g., g++, clang++)
- C++17 or later
- Standard C++ library

## Installation

```bash
cp -r ./logger /usr/local/include/
```

## Usage in Your Project

```cpp
#include <logger/logger.h>

void main() {
    // Enable debug logging
    isDebugModeEnabled = true;

    // Print a simple debug message
    logDebug("Hello World!");

    int score = 42;

    // Non-string values must be converted to std::string
    logDebug("Score: " + std::to_string(score));
}
```

## Notes

- `logDebug` only accepts `std::string`.
- If you want to log numbers (e.g. `int`, `float`, `double`), convert them using `std::to_string(...)`.
- Alternatively, you can build strings using `std::string` concatenation.

## License

This project is licensed under the MIT License – see the LICENSE file for details.
