#include "m2c.h"

s32 _fadd();                        /* extern */
s32 _fmul();                        /* extern */
M2C_UNK _fsqrt();                            /* extern */

void func_020997ec(void *arg0) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r0_3;
    s32 temp_r4;
    s32 temp_r5;

    temp_r0   = M2C_FIELD(arg0, s32 *, 8);
    temp_r5   = _fmul(temp_r0, temp_r0);
    temp_r0_2 = M2C_FIELD(arg0, s32 *, 0);
    temp_r4   = _fmul(temp_r0_2, temp_r0_2);
    temp_r0_3 = M2C_FIELD(arg0, s32 *, 4);
    _fadd(temp_r5, _fadd(temp_r4, _fmul(temp_r0_3, temp_r0_3)));
    _fsqrt();
}
