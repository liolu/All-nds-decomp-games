#include "m2c.h"

s32 _fadd();                        /* extern */
M2C_UNK _ffix();                            /* extern */
s32 _fflt();                             /* extern */
s32 _fmul();                    /* extern */

void func_02036fdc(void *arg0, M2C_UNK arg1) {
    s32 temp_r4;

    temp_r4 = _fflt(M2C_FIELD(arg0, s32 *, 0x838));
    _fadd(0x41000000, _fadd(temp_r4, _fmul(arg1, M2C_FIELD(arg0, s32 *, 0x83C))));
    _ffix();
}
