#include "config_reader.h"

#include <fstream>
#include <stdexcept>

std::map<std::string, std::string>
load_config(const std::string& filename)
{
    std::ifstream file(filename);

    if (!file.is_open()) {
        throw std::runtime_error("Failed to open config file");
    }

    std::map<std::string, std::string> config;
    std::string line;

    while (std::getline(file, line)) {
        if (line.empty()) {
            continue;
        }

        const std::size_t delimiter = line.find('=');

        if (delimiter == std::string::npos || delimiter == 0) {
            throw std::runtime_error("Invalid config line: " + line);
        }

        const std::string key = line.substr(0, delimiter);
        const std::string value = line.substr(delimiter + 1);

        if (value.empty()) {
            throw std::runtime_error("Empty config value: " + key);
        }

        if (config.find(key) != config.end()) {
            throw std::runtime_error("Duplicate config key: " + key);
        }

        config[key] = value;
    }

    return config;
}