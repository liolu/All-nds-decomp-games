#include "m2c.h"

s32 _fmul();                        /* extern */
s32 _fsub();                        /* extern */

void func_ov004_021fcbd4(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    s32 temp_r4;
    s32 temp_r4_2;
    s32 temp_r5;
    s32 temp_r6;

    temp_r6   = _fsub(arg2, arg0);
    temp_r4   = _fsub(arg4, arg0);
    temp_r5   = _fsub(arg3, arg1);
    temp_r4_2 = _fmul(temp_r6, _fsub(arg5, arg1));
    _fsub(temp_r4_2, _fmul(temp_r5, temp_r4));
}
