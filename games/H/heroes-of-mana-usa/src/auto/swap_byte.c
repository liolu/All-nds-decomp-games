#include "m2c.h"

void swap_byte(u8 *byte1, u8 *byte2) {
    u8 tmp;

    tmp    = *byte1;
    *byte1 = *byte2;
    *byte2 = tmp;
}
