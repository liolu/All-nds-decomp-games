#include "m2c.h"

M2C_UNK _fadd();                    /* extern */
M2C_UNK _ffix();                            /* extern */
s32 _fflt();                             /* extern */
s32 _fmul();                    /* extern */

void func_0203758c(void *arg0, M2C_UNK arg1) {
    s32 temp_r4;

    temp_r4 = _fflt(M2C_FIELD(arg0, s32 *, 0x834));
    _fadd(temp_r4, _fmul(arg1, M2C_FIELD(arg0, s32 *, 0x83C)));
    _ffix();
}
