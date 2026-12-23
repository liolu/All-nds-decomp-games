/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02018324(s32 arg0, void *arg1) {
    M2C_FIELD(arg1, s32 *, 0)    = (s32) (M2C_FIELD(arg1, s32 *, 0) + M2C_FIELD(arg1, s32 *, 0xC));
    M2C_FIELD(arg1, s32 *, 4)    = (s32) (M2C_FIELD(arg1, s32 *, 4) + M2C_FIELD(arg1, s32 *, 0x10));
    M2C_FIELD(arg1, s32 *, 8)    = (s32) (M2C_FIELD(arg1, s32 *, 8) + M2C_FIELD(arg1, s32 *, 0x14));
    M2C_FIELD(arg1, s32 *, 0xC)  = (s32) (M2C_FIELD(arg1, s32 *, 0xC) + M2C_FIELD(arg1, s32 *, 0x18));
    M2C_FIELD(arg1, s32 *, 0x10) = (s32) (M2C_FIELD(arg1, s32 *, 0x10) + M2C_FIELD(arg1, s32 *, 0x1C));
    M2C_FIELD(arg1, s32 *, 0x14) = (s32) (M2C_FIELD(arg1, s32 *, 0x14) + M2C_FIELD(arg1, s32 *, 0x20));
    M2C_FIELD(arg1, s16 *, 0x36) = (s16) (M2C_FIELD(arg1, s16 *, 0x36) - 1);
    return 1;
}
