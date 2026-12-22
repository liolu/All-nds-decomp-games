#include "m2c.h"

extern u16 data_0210119e;

u32 func_020288a8(void) {
    return (u32) ((data_0210119e & 0x3E0) << 0xB) >> 0x10;
}
