#include "m2c.h"

void func_0209060c(void *arg0, s32 arg1, s32 arg2) {
    if (M2C_FIELD(arg0, s32 *, 0x2C) != 0) {
        return;
    }
    if ((arg1 >= 0) && (arg2 >= 0)) {
        M2C_FIELD(arg0, s16 *, 0)   = (s16) ((s32) (arg1 + 1) >> 1);
        M2C_FIELD(arg0, s16 *, 2)   = (s16) ((s32) (arg2 + 1) >> 1);
        M2C_FIELD(arg0, u16 *, 0xC) = 0U;
        if (arg1 & 1) {
            M2C_FIELD(arg0, u16 *, 0xC) = (u16) (M2C_FIELD(arg0, u16 *, 0xC) | 1);
        }
        if (arg2 & 1) {
            M2C_FIELD(arg0, u16 *, 0xC) = (u16) (M2C_FIELD(arg0, u16 *, 0xC) | 2);
        }
        M2C_FIELD(arg0, s32 *, 0x1C) = 0;
        M2C_FIELD(arg0, s32 *, 0x20) = 0;
        M2C_FIELD(arg0, s32 *, 0x24) = (s32) (arg1 << 5);
        M2C_FIELD(arg0, s32 *, 0x28) = (s32) (arg2 << 5);
    }
}
