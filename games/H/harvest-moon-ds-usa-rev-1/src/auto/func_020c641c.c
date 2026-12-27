#include "m2c.h"

extern void *data_021cba20;

u32 func_020c641c(void) {
    return (u32) (M2C_FIELD(data_021cba20, u16 *, 0x7420) << 0x10) >> 0x19;
}
