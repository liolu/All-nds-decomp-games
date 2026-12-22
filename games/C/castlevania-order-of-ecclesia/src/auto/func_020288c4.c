#include "m2c.h"

extern u16 data_0210119e;

u32 func_020288c4(void) {
    return (u32) ((data_0210119e & 0x7C00) << 6) >> 0x10;
}
