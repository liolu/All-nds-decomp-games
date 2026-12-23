/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_0206d56c();                     /* extern */
M2C_UNK func_02070cc4();            /* extern */
s32 func_02070e28();             /* extern */
s32 func_02070ee4();                                /* extern */
M2C_UNK func_02070f1d_unk();             /* extern */

void func_02070f38(void *arg0, s32 arg1, void *arg2, s32 arg3) {
    s32 sp0;
    s32 temp_r0;

    if (arg0 == NULL) {
        func_02070cc4(arg2, 7, 0xFF);
        return;
    }
    temp_r0 = func_02070ee4();
    sp0     = temp_r0;
    if (temp_r0 >= 0) {
        func_02070cc4(arg2, 5, sp0);
        if (arg3 == 0) {
            func_02070f1d_unk(arg0, sp0);
        }
    } else {
        func_02070f38(M2C_FIELD(arg0, void **, 8), arg1, arg2, 0);
        if (M2C_FIELD(arg2, s32 *, 0) == 7) {
            if (arg3 != 0) {
                M2C_FIELD(arg2, s32 *, 4) = func_0206d56c(arg0, arg1);
            }
        } else {
            M2C_FIELD(arg2, s32 *, 4) = func_02070e28(arg0, arg1, arg2);
            M2C_FIELD(arg2, s32 *, 0) = 6;
        }
    }
}
