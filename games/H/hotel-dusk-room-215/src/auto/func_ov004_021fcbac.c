#include "m2c.h"

M2C_UNK _fadd();                /* extern */
M2C_UNK _ffix();                            /* extern */
s32 _fmul();                    /* extern */

void func_ov004_021fcbac(M2C_UNK arg0) {
    _fadd(0x43000000, _fmul(0x42C00000, arg0));
    _ffix();
}
