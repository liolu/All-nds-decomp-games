/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0200c384();                    /* extern */
M2C_UNK func_0200c420();                    /* extern */
M2C_UNK func_020601c8();                 /* extern */
extern s32 data_027e02cc;

void func_ov118_02236724(void *arg0) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r1;

    temp_r1 = M2C_FIELD(arg0, s32 *, 0x60);
    if ((temp_r1 != 0) && ((u32) (data_027e02cc - temp_r1) > 0x50U)) {
        temp_r0 = M2C_FIELD(arg0, s32 *, 0);
        if (temp_r0 != 0) {
            func_0200c384(temp_r0, 0);
            func_0200c420(M2C_FIELD(arg0, s32 *, 0), 1);
            func_020601c8(arg0 + 0xC, 0);
            temp_r0_2 = M2C_FIELD(arg0, s32 *, 0x30);
            if (temp_r0_2 != 0) {
                func_0200c420(temp_r0_2, 0);
            }
            M2C_FIELD(arg0, s32 *, 0x60) = 0;
        }
    }
}
