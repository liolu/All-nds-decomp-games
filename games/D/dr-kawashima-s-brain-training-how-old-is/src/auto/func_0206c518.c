#include "m2c.h"

M2C_UNK func_02051660();                            /* extern */
s32 func_020516e4(M2C_UNK);                         /* extern */
M2C_UNK func_02051704(s32);                         /* extern */
s32 func_02051720(s32, M2C_UNK);                    /* extern */
M2C_UNK func_02067988(M2C_UNK, s32, s32, M2C_UNK);  /* extern */
s32 func_02067b04(M2C_UNK);                         /* extern */
M2C_UNK func_0208c8f0(s32, s32);                    /* extern */

void func_0206c518(void *arg0, s32 arg1, M2C_UNK arg2) {
    s32 temp_r0;
    s32 temp_r7;
    s32 temp_r8;
    s32 var_r0;
    s32 var_r7;

    if (arg1 != 0) {
        var_r0 = M2C_FIELD(arg0, volatile s32 *, 0xC);
    } else {
        var_r0 = M2C_FIELD(arg0, volatile s32 *, 4);
    }
    if (arg1 != 0) {
        var_r7 = M2C_FIELD(arg0, volatile s32 *, 8);
    } else {
        var_r7 = M2C_FIELD(arg0, volatile s32 *, 0);
    }
    if (var_r0 != 0) {
        func_02051660();
    }
    if (var_r7 != 0) {
        func_02051704(var_r7);
    }
    temp_r8 = func_020516e4(0xC);
    temp_r7 = (func_02067b04(arg2) + 3) & ~3;
    temp_r0 = func_02051720(temp_r7, -4);
    func_02067988(arg2, temp_r0, temp_r7, 0);
    func_0208c8f0(temp_r8, temp_r0);
    if (arg1 != 0) {
        M2C_FIELD(arg0, volatile s32 *, 0xC) = temp_r8;
        M2C_FIELD(arg0, volatile s32 *, 8)   = temp_r0;
        return;
    }
    M2C_FIELD(arg0, volatile s32 *, 4) = temp_r8;
    M2C_FIELD(arg0, volatile s32 *, 0) = temp_r0;
}
