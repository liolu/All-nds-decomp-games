/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_021283e4();
void func_021285b4();
void func_021284ec();
s32 func_02128648(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_r0;
    u8 temp_r0_2;

    temp_r0 = func_021283e4(arg0, arg1);
    if (temp_r0 != 0) {
        temp_r0_2 = M2C_FIELD(temp_r0, u8 *, 8);
        if (temp_r0_2 == 1) {
            func_021285b4(arg0, arg1, temp_r0);
        } else if ((u32) (u8) (temp_r0_2 + 0xFD) <= 1U) {
            M2C_FIELD(temp_r0, s32 *, 0x28) = (s32) (M2C_FIELD(temp_r0, s32 *, 0x28) - 1);
            func_021285b4(arg0, arg1, temp_r0);
        } else {
            func_021284ec(arg0, arg1, arg2, 0);
        }
        return 1;
    }
    return 0;
}
