#include "m2c.h"

extern void *data_021cba20;

u32 func_020badb0(void) {
    return (u32) (M2C_FIELD(data_021cba20, u16 *, 0x523E) << 0x16) >> 0x1D;
}
