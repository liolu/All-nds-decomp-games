/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov000_0220bbdc();
s32 func_020b6678();
void func_ov000_0220bb90(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 temp_r5;

    temp_r5 = M2C_FIELD(arg0, s32 *, 0xAC);
    if (temp_r5 < 6) {
        func_ov000_0220bbdc((s32) (arg0 + 0x1C + (0x14 * temp_r5)), arg1, arg2, arg3);
        M2C_FIELD((arg0 + (M2C_FIELD(arg0, s32 *, 0xAC) * 4)), s32 *, 0x94) =
            func_020b6678((s32) (arg0 + 0x1C + (0x14 * M2C_FIELD(arg0, s32 *, 0xAC))));
        M2C_FIELD(arg0, s32 *, 0xAC) = (s32) (M2C_FIELD(arg0, s32 *, 0xAC) + 1);
    }
}
