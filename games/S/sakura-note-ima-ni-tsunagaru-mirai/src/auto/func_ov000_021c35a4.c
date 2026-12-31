#include "m2c.h"

s32 func_ov000_021c35a4(s32 arg0, void *arg1) {
    return (M2C_FIELD(arg1, s32 *, 0x28) * M2C_FIELD(arg1, u16 *, 0x3A)) << 0xC;
}
