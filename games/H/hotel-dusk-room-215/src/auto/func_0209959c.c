#include "m2c.h"

s32 _fmul();                        /* extern */
M2C_UNK _fsub();                    /* extern */

void func_0209959c(void *arg0, void *arg1) {
    s32 temp_r4;

    temp_r4 = _fmul(M2C_FIELD(arg0, s32 *, 0), M2C_FIELD(arg1, s32 *, 4));
    _fsub(temp_r4, _fmul(M2C_FIELD(arg0, s32 *, 4), M2C_FIELD(arg1, s32 *, 0)));
}
