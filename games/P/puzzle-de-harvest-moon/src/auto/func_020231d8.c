#include "m2c.h"

M2C_UNK func_020231d0();             /* extern */

void func_020231d8(void *arg0) {
    if (M2C_FIELD(arg0, s16 *, 0x5C) == 0) {
        M2C_FIELD(arg0, s32 *, 0x54) = (s32) M2C_FIELD(arg0, s32 *, 4);
        M2C_FIELD(arg0, s32 *, 0x58) = (s32) M2C_FIELD(arg0, s32 *, 8);
        M2C_FIELD(arg0, s32 *, 4)    = (s32) (M2C_FIELD(arg0, s32 *, 4) + 0x2000);
        M2C_FIELD(arg0, s32 *, 8)    = (s32) (M2C_FIELD(arg0, s32 *, 8) + 0x2000);
        func_020231d0(arg0, 5);
    }
    M2C_FIELD(arg0, s16 *, 0x5C) = 6;
}
