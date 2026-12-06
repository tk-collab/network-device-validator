#include <iostream>
#include "port_validator.h"
#include "config_reader.h"

int main()
{
    const char* valid_port = "443";
    const char* invalid_port = "70000";

    if (is_valid_port_number(valid_port)) {
        std::cout << "Valid port test: PASS\n";
    } else {
        std::cout << "Valid port test: FAIL\n";
        return 1;
    }

    if (!is_valid_port_number(invalid_port)) {
        std::cout << "Invalid port test: PASS\n";
    } else {
        std::cout << "Invalid port test: FAIL\n";
        return 1;
    }

    try {
        const auto config = load_config("config_empty_value.txt");

        std::cout << "\nConfiguration file loading: PASS\n";

        for (const auto& item : config) {
            std::cout << item.first << " = "
                      << item.second << '\n';
        }
    } catch (const std::exception& e) {
        std::cerr << "Configuration file loading: FAIL\n";
        std::cerr << e.what() << '\n';
        return 1;
    }

    return 0;
}