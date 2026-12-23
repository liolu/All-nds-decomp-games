/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_02001da8(void *arg0) {
    u32 temp_r0;
    u32 temp_r1;
    u32 temp_r2;

    temp_r0 = M2C_FIELD(arg0, u32 *, 0x18);
    if (temp_r0 != 0) {
        temp_r2 = M2C_FIELD(arg0, u32 *, 0x1C);
        if (temp_r2 != 0) {
            M2C_FIELD(arg0, s32 *, 0) = M2C_FIELD(arg0, s32(**)(u32, s32, u32, s32), 0x20)(
                temp_r0, M2C_FIELD(arg0, s32 *, 0xC), temp_r2, M2C_FIELD(arg0, s32 *, 4));
        }
        temp_r1 = M2C_FIELD(arg0, u32 *, 0x18);
        if (temp_r1 >= (u32) M2C_FIELD(arg0, u32 *, 0x1C)) {
            M2C_FIELD(arg0, s32 *, 0) = (s32) M2C_FIELD(arg0, s32 *, 8);
            if (M2C_FIELD(arg0, s32 *, 0x10) != 0) {
                M2C_FIELD(arg0, u32 *, 0x18) = 1U;
                return;
            }
            M2C_FIELD(arg0, u32 *, 0x18) = 0U;
            M2C_FIELD(arg0, u32 *, 0x1C) = 0U;
            return;
        }
        M2C_FIELD(arg0, u32 *, 0x18) = (u32) (temp_r1 + 1);
    }
}
