#include "m2c.h"

extern void *data_021c0e20;

u32 func_020bb490(void) {
    return (u32) (M2C_FIELD(data_021c0e20, u16 *, 0x7420) << 0x17) >> 0x19;
}
