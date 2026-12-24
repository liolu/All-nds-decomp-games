#include "m2c.h"

s32 _fflt();                             /* extern */
s32 _fmul();                        /* extern */

s32 func_ov002_02200dc4(void *arg0, s32 arg1) {
    if ((arg1 == M2C_FIELD(arg0, s16 *, 0x2FE)) && (M2C_FIELD(arg0, u8 *, 0x2FC) != 0)) {
        return 0x3A83126F;
    }
    return _fmul(0x3A83126F, _fflt(0 - arg1));
}
