#include "m2c.h"

M2C_UNK func_02063d58(s32, M2C_UNK);                /* extern */
s32 func_02063dcc(s32, M2C_UNK);                    /* extern */
M2C_UNK func_020690c4(s32, s32, s32, M2C_UNK);      /* extern */
s32 func_0206bc80();                                /* extern */
M2C_UNK func_0206f57c(s32, M2C_UNK);                /* extern */
s32 func_02099bac(void *, s32 *, s32);              /* extern */
s32 func_02099bf8(void *, s32);                     /* extern */
extern M2C_UNK data_020c4328;

u16 func_020629e8(void *arg0) {
    s32 sp8;
    s32 sp4;
    s32 sp0;
    M2C_UNK var_r1;
    M2C_UNK var_r1_2;
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r5;
    s32 temp_r6;

    temp_r6 = M2C_FIELD(&data_020c4328, s32 *, 0xC);
    temp_r5 = func_02099bf8(arg0, 0xC8F42062);
    sp8     = 0;
    sp4     = 0;
    sp0     = 0;
    func_02099bac(arg0, &sp8, 0x7C4CD0F0);
    func_02099bac(arg0, &sp4, 0x1EEE55A1);
    if (func_02099bac(arg0, &sp0, 0xDB3BC91F) != 0) {
        temp_r0 = func_0206bc80();
        if (sp0 != 0) {
            var_r1 = 1;
        } else {
            var_r1 = 0;
        }
        func_0206f57c(temp_r0, var_r1);
    }
    if ((temp_r6 != 0) && (temp_r5 != 0)) {
        temp_r0_2 = func_02063dcc(temp_r5, 0);
        if (temp_r0_2 != 0) {
            if (sp8 != 0) {
                var_r1_2 = 1;
            } else {
                var_r1_2 = 0;
            }
            func_02063d58(temp_r0_2, var_r1_2);
            func_020690c4(temp_r6, temp_r0_2, sp4, 0);
        }
    }
    return M2C_FIELD(arg0, u16 *, 4);
}
