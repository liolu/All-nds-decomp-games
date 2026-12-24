#include "m2c.h"

u32 func_02022e14(void *arg0) {
    return (u32) ((M2C_FIELD(arg0, u16 *, 4) - M2C_FIELD(arg0, u16 *, 6)) << 0xF) >> 0x10;
}
