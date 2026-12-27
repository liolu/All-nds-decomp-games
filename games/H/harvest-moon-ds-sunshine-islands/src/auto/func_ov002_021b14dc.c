#include "m2c.h"

s32 func_ov002_021b14dc(void *arg0) {
    return (M2C_FIELD(arg0, u8 *, 0x21) * 0x30) + M2C_FIELD(arg0, s32 *, 0x10);
}
