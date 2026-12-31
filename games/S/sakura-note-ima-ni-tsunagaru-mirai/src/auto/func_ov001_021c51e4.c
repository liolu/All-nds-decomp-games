#include "m2c.h"

void func_ov001_021c51c0();
void func_ov001_021c51e4(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    func_ov001_021c51c0(arg0);
    M2C_FIELD(arg0, s32 *, 0x820) = arg1;
    M2C_FIELD(arg0, s32 *, 0x824) = arg2;
    M2C_FIELD(arg0, s32 *, 0x828) = arg3;
    M2C_FIELD(arg0, s32 *, 0x82C) = arg4;
}
