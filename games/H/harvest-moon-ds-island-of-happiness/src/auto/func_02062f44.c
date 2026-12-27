#include "m2c.h"

s32 func_02062954();                        /* extern */
M2C_UNK func_02063500();                /* extern */
s32 func_02087444();                         /* extern */
M2C_UNK func_ov002_0218fcec(); /* extern */
s32 func_ov002_0219048c();                   /* extern */
extern s32 data_0211520c;

void func_02062f44(M2C_UNK arg0, M2C_UNK arg1, M2C_UNK arg2, M2C_UNK arg3, s8 arg4) {
    s32 temp_r0;
    s32 temp_r0_2;

    temp_r0 = func_02087444(arg1);
    if (func_02062954(data_0211520c, temp_r0) != 0) {
        func_02063500(arg0, temp_r0);
    }
    temp_r0_2 = func_ov002_0219048c(0x7C);
    if (temp_r0_2 == 0) {
        return;
    }
    func_ov002_0218fcec(temp_r0_2, arg1, arg2, arg3, (s32) arg4);
}
