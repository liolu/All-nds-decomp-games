/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02136ea8();
s32 func_020d52c4();
void func_020d5384(void *arg0, s32 arg1) {
    u8 temp_r0;
    u8 temp_r3;

    temp_r3 = M2C_FIELD(arg0, u8 *, 0x96);
    if (M2C_FIELD(M2C_FIELD(arg0, s32 *, 0x84) + (temp_r3 * 0x1C), u8 *, 0x18) == 0) {
        func_02136ea8(arg1, (s32) M2C_FIELD(arg0, s32 *, 0x84) + (temp_r3 * 0x1C), 0x1C);
        M2C_FIELD(arg0, s8 *, 0x95) = (s8) (M2C_FIELD(arg0, s8 *, 0x95) + 1);
    } else {
        M2C_FIELD(arg0, u8 *, 0x96) = (u8) func_020d52c4((s32) arg0, (s32) temp_r3);
        temp_r0                     = M2C_FIELD(arg0, u8 *, 0x96);
        if (temp_r0 != 0xFF) {
            if (M2C_FIELD(M2C_FIELD(arg0, s32 *, 0x84) + (temp_r0 * 0x1C), u8 *, 0x18) == 0) {
                func_02136ea8(arg1, (s32) M2C_FIELD(arg0, s32 *, 0x84) + (temp_r0 * 0x1C), 0x1C);
                M2C_FIELD(arg0, s8 *, 0x95) = (s8) (M2C_FIELD(arg0, s8 *, 0x95) + 1);
            }
        }
    }
    M2C_FIELD(arg0, u8 *, 0x96) = (u8) (M2C_FIELD(arg0, u8 *, 0x96) + 1);
    if ((u32) M2C_FIELD(arg0, u8 *, 0x96) >= (u32) M2C_FIELD(arg0, u8 *, 0x94)) {
        M2C_FIELD(arg0, u8 *, 0x96) = 0U;
    }
}
