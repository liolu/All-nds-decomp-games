/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_01ff80c4();
void func_02070850(void *arg0, s32 arg1) {
    s32 temp_r0;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0x10);
    if (temp_r0 != 0) {
        if ((u32) (temp_r0 - 3) <= 1U) {
            if (arg1 != 0) {
                func_01ff80c4((s32) (arg0 + 0x8C + (M2C_FIELD(arg0, u8 *, 0xC9) * 4)), arg1);
                M2C_FIELD(arg0, u8 *, 0xC9) = (u8) (M2C_FIELD(arg0, u8 *, 0xC9) + 1);
            }
        } else {
            func_01ff80c4((s32) (arg0 + 0xBC), arg1);
            if (M2C_FIELD(arg0, s32 *, 0x10) != 2) {
                M2C_FIELD(arg0, s8 *, 0xCD) = 1;
            }
            M2C_FIELD(arg0, s32 *, 0x10) = 3;
            M2C_FIELD(arg0, s16 *, 0xCA) = 0;
        }
    }
}
