#include "m2c.h"

s32 func_0200e80c();
s32 func_020535f0();
void func_0204e250();
s32 func_0204ee28();
s32 func_0204e1f0(s32 arg0) {
    s32 temp_r0;
    s32 temp_r0_2;

    func_0200e80c(arg0, 0, 0x58);
    temp_r0                   = func_020535f0(arg0 + 4, 0x48);
    M2C_FIELD(arg0, s32 *, 0) = temp_r0;
    if (temp_r0 == 0) {
        func_0204e250(arg0);
        return 0;
    }
    temp_r0_2                    = func_0204ee28(arg0 + 0x4C);
    M2C_FIELD(arg0, s32 *, 0x50) = temp_r0_2;
    if (temp_r0_2 != 0) {
        return arg0;
    }
    func_0204e250(arg0);
    return 0;
}
