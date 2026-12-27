#include "m2c.h"

extern void *data_021cba20;

u32 func_020c62d4(void) {
    return (u32) (M2C_FIELD(data_021cba20, u16 *, 0x7420) << 0x1E) >> 0x1E;
}
