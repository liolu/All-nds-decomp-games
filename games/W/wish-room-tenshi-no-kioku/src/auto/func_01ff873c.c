#include "m2c.h"

M2C_UNK _fadd();                    /* extern */
s32 _ffix();                                /* extern */
s32 _fflt();                             /* extern */
s32 _fmul();                    /* extern */

void func_01ff873c(void *arg0, void *arg1, M2C_UNK arg2, void *arg3) {
    s32 temp_r6;
    s32 temp_r7;
    s32 temp_r8;
    s32 temp_r8_2;
    s32 temp_r9;
    s32 temp_r9_2;

    temp_r9 = M2C_FIELD(arg0, s32 *, 0);
    temp_r8 = _fflt(temp_r9);
    _fadd(temp_r8, _fmul(arg2, _fflt(M2C_FIELD(arg1, s32 *, 0) - temp_r9)));
    M2C_FIELD(arg3, s32 *, 0) = _ffix();
    temp_r9_2                 = M2C_FIELD(arg0, s32 *, 4);
    temp_r8_2                 = _fflt(temp_r9_2);
    _fadd(temp_r8_2, _fmul(arg2, _fflt(M2C_FIELD(arg1, s32 *, 4) - temp_r9_2)));
    M2C_FIELD(arg3, s32 *, 4) = _ffix();
    temp_r7                   = M2C_FIELD(arg0, s32 *, 8);
    temp_r6                   = _fflt(temp_r7);
    _fadd(temp_r6, _fmul(arg2, _fflt(M2C_FIELD(arg1, s32 *, 8) - temp_r7)));
    M2C_FIELD(arg3, s32 *, 8) = _ffix();
}
