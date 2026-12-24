/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov103_022278b8(void *arg0, s32 arg1, s32 arg2) {
    if (arg1 != 0) {
        if (arg2 != 0) {
            M2C_FIELD(arg0, s32 *, 0x98) = (s32) (M2C_FIELD(arg0, s32 *, 0x98) | 0x8000);
            M2C_FIELD(arg0, s32 *, 0x98) = (s32) (0xFFFFBFFF & M2C_FIELD(arg0, s32 *, 0x98));
            return;
        }
        M2C_FIELD(arg0, s32 *, 0x98) = (s32) (M2C_FIELD(arg0, s32 *, 0x98) | 0x4000);
        M2C_FIELD(arg0, s32 *, 0x98) = (s32) (0xFFFF7FFF & M2C_FIELD(arg0, s32 *, 0x98));
        return;
    }
    M2C_FIELD(arg0, s32 *, 0x98) = (s32) (M2C_FIELD(arg0, s32 *, 0x98) & 0xFFFFBFFF);
    M2C_FIELD(arg0, s32 *, 0x98) = (s32) (0xFFFF7FFF & M2C_FIELD(arg0, s32 *, 0x98));
}
