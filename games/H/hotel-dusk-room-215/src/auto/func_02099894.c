#include "m2c.h"

M2C_UNK func_020995dc();                            /* extern */
s32 _fmul();                        /* extern */
s32 _fsub();                        /* extern */

void func_02099894(void *arg0, void *arg1, void *arg2) {
    s32 temp_r4;
    s32 temp_r4_2;
    s32 temp_r4_3;

    func_020995dc();
    temp_r4                   = _fmul(M2C_FIELD(arg1, s32 *, 4), M2C_FIELD(arg2, s32 *, 8));
    M2C_FIELD(arg0, s32 *, 0) = _fsub(temp_r4, _fmul(M2C_FIELD(arg1, s32 *, 8), M2C_FIELD(arg2, s32 *, 4)));
    temp_r4_2                 = _fmul(M2C_FIELD(arg1, s32 *, 8), M2C_FIELD(arg2, s32 *, 0));
    M2C_FIELD(arg0, s32 *, 4) = _fsub(temp_r4_2, _fmul(M2C_FIELD(arg1, s32 *, 0), M2C_FIELD(arg2, s32 *, 8)));
    temp_r4_3                 = _fmul(M2C_FIELD(arg1, s32 *, 0), M2C_FIELD(arg2, s32 *, 4));
    M2C_FIELD(arg0, s32 *, 8) = _fsub(temp_r4_3, _fmul(M2C_FIELD(arg1, s32 *, 4), M2C_FIELD(arg2, s32 *, 0)));
}
