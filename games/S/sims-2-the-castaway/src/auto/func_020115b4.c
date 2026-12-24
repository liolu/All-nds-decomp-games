#include "m2c.h"

M2C_UNK func_0208e1c4(s32, void *, M2C_UNK, M2C_UNK); /* extern */
s32 func_02097260(M2C_UNK);                         /* extern */
s32 func_020976ec(M2C_UNK);                         /* extern */
M2C_UNK func_020a694c(s32, s32);                    /* extern */
s32 func_020a696c(s32);                             /* extern */
s32 func_020a6974(s32);                             /* extern */
M2C_UNK func_020a7c30(s32, M2C_UNK);                /* extern */
M2C_UNK func_020a7c4c(s32, M2C_UNK);                /* extern */
M2C_UNK func_020a7fe8(s32, s32);                    /* extern */
s32 func_020a7ffc(s32);                             /* extern */
s32 func_020a9fe0(void *, M2C_UNK, M2C_UNK);        /* extern */
M2C_UNK func_020aa0f8(void *);                      /* extern */
s32 func_020aa3b0(void *);                          /* extern */

s32 func_020115b4(void *arg0) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r5;
    s32 temp_r5_2;
    s32 temp_r6;
    s32 var_r1;

    temp_r0 = func_020a9fe0(arg0 + 0x38, 2, 0);
    func_020a7c30(temp_r0, -0x4000);
    func_020a7c4c(temp_r0, -0x4000);
    if ((func_020976ec(0) != 0) && (M2C_FIELD(arg0, s32 *, 0x2BC) == 0)) {
        temp_r5 = func_020a696c(temp_r0);
        if (temp_r5 == (func_020a6974(temp_r0) - 1)) {
            var_r1 = 0;
        } else {
            var_r1 = temp_r5 + 1;
        }
        func_020a694c(temp_r0, var_r1);
        M2C_FIELD(arg0, s32 *, 0x2BC) = 0xA;
        func_0208e1c4(func_020aa3b0(arg0 + 0x38), arg0 + 0xBC, 0, 0x100);
    }
    temp_r0_2 = M2C_FIELD(arg0, s32 *, 0x2BC);
    if (temp_r0_2 > 0) {
        M2C_FIELD(arg0, s32 *, 0x2BC) = (s32) (temp_r0_2 - 1);
    } else {
        temp_r6   = func_020a9fe0(arg0 + 0x38, 6, 0);
        temp_r5_2 = func_020a9fe0(arg0 + 0x38, 6, 0);
        func_020a7fe8(temp_r5_2, func_020a7ffc(temp_r6));
    }
    func_020aa0f8(arg0 + 0x38);
    if (func_02097260(3) != 1) {
        return 1;
    }
    return 0;
}
