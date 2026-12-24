/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov000_0220e5bc();
void func_ov000_022010a0();
void func_ov000_0220e54c(void *arg0, s32 arg1, s32 arg2, s32 arg3, u8 arg4) {

    if (arg1 != 0) {
        M2C_FIELD(arg0, s32 *, 0x24) = (s32) (1 | M2C_FIELD(arg0, s32 *, 0x24));
    } else {
        func_ov000_0220e5bc((s32) (arg0 + 0xA4));
        M2C_FIELD(arg0, s32 *, 0x24) &= ~1;
    }
    if (arg2 != 0) {
        M2C_FIELD(arg0, s32 *, 0x24) = (s32) (2 | M2C_FIELD(arg0, s32 *, 0x24));
    } else {
        func_ov000_022010a0((s32) (arg0 + 0x28));
        M2C_FIELD(arg0, s32 *, 0x24) &= ~2;
    }
    if (arg3 != 0) {
        M2C_FIELD(arg0, s32 *, 0x24) = (s32) (4 | M2C_FIELD(arg0, s32 *, 0x24));
    } else {
        M2C_FIELD(arg0, s32 *, 0x24) &= ~4;
    }
    if (arg4 != 0) {
        M2C_FIELD(arg0, s32 *, 0x24) = (s32) (8 | M2C_FIELD(arg0, s32 *, 0x24));
        return;
    }
    M2C_FIELD(arg0, s32 *, 0x24) &= ~8;
}
