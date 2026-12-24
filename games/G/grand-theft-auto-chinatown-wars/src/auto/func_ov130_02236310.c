/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0200c420();                    /* extern */
extern s32 data_027e02cc;

void func_ov130_02236310(void *arg0) {
    s32 temp_r0;

    if ((s32) M2C_FIELD(arg0, s32 *, 0xEC) >= 2) {
        M2C_FIELD(arg0, s8 *, 0x12C)  = -1;
        M2C_FIELD(arg0, s32 *, 0x130) = 1;
        M2C_FIELD(arg0, s32 *, 0x134) = (s32) data_027e02cc;
        temp_r0                       = M2C_FIELD(arg0, s32 *, 0xDC);
        if (temp_r0 != 0) {
            func_0200c420(temp_r0, 0);
        }
    }
}
