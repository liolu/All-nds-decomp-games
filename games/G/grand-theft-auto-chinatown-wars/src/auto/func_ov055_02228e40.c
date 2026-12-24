/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov055_02228e40(void *arg0, s32 arg1, s32 arg2) {
    if (arg1 != 0) {
        if (arg2 != 0) {
            M2C_FIELD(arg0, s32 *, 0x98) = (s32) (M2C_FIELD(arg0, s32 *, 0x98) | 0x2000);
            M2C_FIELD(arg0, s32 *, 0x98) = (s32) (0xFFFFEFFF & M2C_FIELD(arg0, s32 *, 0x98));
            return;
        }
        M2C_FIELD(arg0, s32 *, 0x98) = (s32) (M2C_FIELD(arg0, s32 *, 0x98) | 0x1000);
        M2C_FIELD(arg0, s32 *, 0x98) = (s32) (0xFFFFDFFF & M2C_FIELD(arg0, s32 *, 0x98));
        return;
    }
    M2C_FIELD(arg0, s32 *, 0x98) = (s32) (M2C_FIELD(arg0, s32 *, 0x98) & 0xFFFFEFFF);
    M2C_FIELD(arg0, s32 *, 0x98) = (s32) (0xFFFFDFFF & M2C_FIELD(arg0, s32 *, 0x98));
}
