#include "config_reader.h"

#include <fstream>
#include <stdexcept>
#include <algorithm>
#include <cctype>

static std::string trim(const std::string& text)
{
    const auto first = std::find_if_not(
        text.begin(),
        text.end(),
        [](unsigned char ch) {
            return std::isspace(ch);
        }
    );

    const auto last = std::find_if_not(
        text.rbegin(),
        text.rend(),
        [](unsigned char ch) {
            return std::isspace(ch);
        }
    ).base();

    if (first >= last) {
        return "";
    }

    return std::string(first, last);
}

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
        line = trim(line);

        if (line.empty()) {
            continue;
        }

        const std::size_t delimiter = line.find('=');

        if (delimiter == std::string::npos) {
            throw std::runtime_error("Invalid config line: " + line);
        }

        const std::string key = trim(line.substr(0, delimiter));
        const std::string value = trim(line.substr(delimiter + 1));

        if (key.empty()) {
            throw std::runtime_error("Empty config key");
        }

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