#include "m2c.h"

s32 _fadd();                        /* extern */
s32 _fmul();                        /* extern */

void func_02099840(void *arg0, void *arg1) {
    s32 temp_r4;
    s32 temp_r5;

    temp_r5 = _fmul(M2C_FIELD(arg0, s32 *, 8), M2C_FIELD(arg1, s32 *, 8));
    temp_r4 = _fmul(M2C_FIELD(arg0, s32 *, 0), M2C_FIELD(arg1, s32 *, 0));
    _fadd(temp_r5, _fadd(temp_r4, _fmul(M2C_FIELD(arg0, s32 *, 4), M2C_FIELD(arg1, s32 *, 4))));
}
