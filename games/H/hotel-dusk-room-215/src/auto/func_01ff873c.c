#include "m2c.h"

M2C_UNK func_020d84d0();                    /* extern */
s32 func_020d9110();                                /* extern */
s32 func_020d9184();                             /* extern */
s32 func_020d927c();                    /* extern */

void func_01ff873c(void *arg0, void *arg1, M2C_UNK arg2, void *arg3) {
    s32 temp_r6;
    s32 temp_r7;
    s32 temp_r8;
    s32 temp_r8_2;
    s32 temp_r9;
    s32 temp_r9_2;

    temp_r9 = M2C_FIELD(arg0, s32 *, 0);
    temp_r8 = func_020d9184(temp_r9);
    func_020d84d0(temp_r8, func_020d927c(arg2, func_020d9184(M2C_FIELD(arg1, s32 *, 0) - temp_r9)));
    M2C_FIELD(arg3, s32 *, 0) = func_020d9110();
    temp_r9_2                 = M2C_FIELD(arg0, s32 *, 4);
    temp_r8_2                 = func_020d9184(temp_r9_2);
    func_020d84d0(temp_r8_2, func_020d927c(arg2, func_020d9184(M2C_FIELD(arg1, s32 *, 4) - temp_r9_2)));
    M2C_FIELD(arg3, s32 *, 4) = func_020d9110();
    temp_r7                   = M2C_FIELD(arg0, s32 *, 8);
    temp_r6                   = func_020d9184(temp_r7);
    func_020d84d0(temp_r6, func_020d927c(arg2, func_020d9184(M2C_FIELD(arg1, s32 *, 8) - temp_r7)));
    M2C_FIELD(arg3, s32 *, 8) = func_020d9110();
}
