#include "m2c.h"

s32 func_0206cb38(s32 arg0, void *arg1) {
    M2C_FIELD(arg1, s32 *, 8)    = (s32) (M2C_FIELD(arg1, s32 *, 8) << 0xC);
    M2C_FIELD(arg1, s32 *, 0xC)  = (s32) (M2C_FIELD(arg1, s32 *, 0xC) << 0xC);
    M2C_FIELD(arg1, s32 *, 0x18) = (s32) (M2C_FIELD(arg1, s32 *, 0x18) << 0xC);
    M2C_FIELD(arg1, s32 *, 0x1C) = (s32) (M2C_FIELD(arg1, s32 *, 0x1C) << 0xC);
    M2C_FIELD(arg1, s32 *, 0x28) = (s32) (M2C_FIELD(arg1, s32 *, 0x28) << 0xC);
    M2C_FIELD(arg1, s32 *, 0x2C) = (s32) (M2C_FIELD(arg1, s32 *, 0x2C) << 0xC);
    return 1;
}
