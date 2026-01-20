#ifndef LOGGER_H
#define LOGGER_H

#include <string>
#include <iostream>

inline bool isDebugModeEnabled = false;

inline void logDebug(const std::string& message) {
    if (isDebugModeEnabled) {
        std::cout << "[DEBUG]: " << message << std::endl;
    }
}

#endif
