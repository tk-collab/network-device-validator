#ifndef CONFIG_READER_H
#define CONFIG_READER_H

#include <map>
#include <string>

std::map<std::string, std::string>
load_config(const std::string& filename);

#endif