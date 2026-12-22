#include "m2c.h"

extern u16 data_0210119e;

u32 func_020288e0(void) {
    return (u32) ((data_0210119e & 0x8000) * 2) >> 0x10;
}
