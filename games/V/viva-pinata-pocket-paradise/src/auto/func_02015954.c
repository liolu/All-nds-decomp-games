/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_02015954(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x4D8) = arg1;
    if ((u32) M2C_FIELD(arg0, u16 *, 0x86) >= 1U) {
        if (M2C_FIELD(arg0, s32 *, 0x4D8) == 1) {
            M2C_FIELD(arg0, s32 *, 0xD8) = (s32) (M2C_FIELD(arg0, s32 *, 0xD8) | 1);
        } else {
            M2C_FIELD(arg0, s32 *, 0xD8) = (s32) (M2C_FIELD(arg0, s32 *, 0xD8) & ~1);
        }
    }
    if ((u32) M2C_FIELD(arg0, u16 *, 0x86) >= 2U) {
        if (M2C_FIELD(arg0, s32 *, 0x4D8) == 2) {
            M2C_FIELD(arg0, s32 *, 0xD8) = (s32) (M2C_FIELD(arg0, s32 *, 0xD8) | 2);
        } else {
            M2C_FIELD(arg0, s32 *, 0xD8) = (s32) (M2C_FIELD(arg0, s32 *, 0xD8) & ~2);
        }
    }
    if ((u32) M2C_FIELD(arg0, u16 *, 0x86) >= 3U) {
        if (M2C_FIELD(arg0, s32 *, 0x4D8) == 3) {
            M2C_FIELD(arg0, s32 *, 0xD8) = (s32) (4 | M2C_FIELD(arg0, s32 *, 0xD8));
            return;
        }
        M2C_FIELD(arg0, s32 *, 0xD8) = (s32) (M2C_FIELD(arg0, s32 *, 0xD8) & ~4);
    }
}
