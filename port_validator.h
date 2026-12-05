#include <stdbool.h>
#ifndef PORT_VALIDATOR_H
#define PORT_VALIDATOR_H

#ifdef __cplusplus
extern "C" {
#endif

bool is_valid_port_number(const char *input);

#ifdef __cplusplus
}
#endif

#endif