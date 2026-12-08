
#include <iostream>
#include <stdexcept>
#include "port_validator.h"
#include "config_reader.h"

int main()
{
    try {
        const auto config = load_config("config_whitespace.txt");

        std::cout << "\nConfiguration file loading: PASS\n";

        for (const auto& item : config) {
            std::cout << item.first << " = "
                      << item.second << '\n';
        }

        const auto port = config.find("port");

        if (port == config.end()) {
            throw std::runtime_error("Missing port configuration");
        }

        if (is_valid_port_number(port->second.c_str())) {
            std::cout << "Port validation: PASS\n";
        } else {
            throw std::runtime_error("Port validation: FAIL");
        }

    } catch (const std::exception& e) {
        std::cerr << e.what() << '\n';
        return 1;
    }

    return 0;
}
