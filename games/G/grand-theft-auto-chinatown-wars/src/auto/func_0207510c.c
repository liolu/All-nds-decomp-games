/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02073a0c();         /* extern */
M2C_UNK func_02073e08();              /* extern */
M2C_UNK func_02074fbc();    /* extern */
s32 func_020751c4();                /* extern */

s32 func_0207510c(void *arg0, s32 arg1, s32 arg2) {
    s32 sp4[1];
    s32 sp64[7];
    s32 sp48[7];
    s32 sp2C[7];
    s32 sp8[9];
    s32 sp0[1];
    s32 temp_r2;
    s32 temp_r2_2;
    s32 temp_r7;
    s32 temp_r7_2;

    temp_r2 = M2C_FIELD(arg0, s32 *, 4);
    if (temp_r2 != 0) {
        (*(s32 *) sp8) = temp_r2;
        func_02073e08(sp8, &sp8[1]);
        if ((*(s32 *) &sp8[1]) == 0) {
            temp_r7 = M2C_FIELD(arg0, s32 *, 4);
            func_02074fbc(sp64, arg2, 0, arg1);
            func_02073a0c(arg1, sp64, temp_r7);
            M2C_FIELD(arg0, s32 *, 4) = arg1;
        } else {
            func_02074fbc(sp48, arg2, 0, arg1);
            func_02073a0c(arg1, sp48, (*(s32 *) sp8));
            M2C_FIELD((*(s32 *) &sp8[1]), s32 *, 0xC) = arg1;
        }
        return 1;
    }
    temp_r2_2 = M2C_FIELD(arg0, s32 *, 0);
    if (temp_r2_2 != 0) {
        (*(s32 *) sp0) = temp_r2_2;
        func_02073e08(sp0, sp4);
        if ((*(s32 *) sp4) == 0) {
            temp_r7_2 = M2C_FIELD(arg0, s32 *, 0);
            func_02074fbc(sp2C, arg2, 0, arg1);
            func_02073a0c(arg1, sp2C, temp_r7_2);
            M2C_FIELD(arg0, s32 *, 0) = arg1;
        } else {
            func_02074fbc(&sp8[2], arg2, 0, arg1);
            func_02073a0c(arg1, &sp8[2], (*(s32 *) sp0));
            M2C_FIELD((*(s32 *) sp4), s32 *, 0xC) = arg1;
        }
        return 1;
    }
    return func_020751c4(arg0, arg1, 0);
}
