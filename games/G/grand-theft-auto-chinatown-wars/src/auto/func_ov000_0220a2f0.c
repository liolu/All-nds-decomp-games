/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a6cf8();        /* extern */
s32 func_020b2658();     /* extern */
M2C_UNK func_020b279c();                 /* extern */
extern M2C_UNK data_021ec67c;

void func_ov000_0220a2f0(void *arg0, s32 arg1, s32 arg2) {
    s32 sp0[3];
    s32 temp_r1;
    s32 temp_r4;

    temp_r4 = M2C_FIELD(arg0, s32 *, 0x868);
    if (arg1 == 0) {
        M2C_FIELD(arg0, s32 *, 0x868) = -1;
    } else {
        func_020a6cf8(sp0, &data_021ec67c);
        M2C_FIELD(arg0, s32 *, 0x868) = func_020b2658(arg0, sp0, 0, arg2);
    }
    temp_r1 = M2C_FIELD(arg0, s32 *, 0x868);
    if ((temp_r4 != temp_r1) || (temp_r1 == -1)) {
        func_020b279c(arg0, 1);
    }
}
