#include "m2c.h"

M2C_UNK _ffix();                            /* extern */
s32 _fmul();                    /* extern */
M2C_UNK _fsub();                    /* extern */

void func_ov004_021fcb84(M2C_UNK arg0) {
    _fsub(0x42C00000, _fmul(0x42C00000, arg0));
    _ffix();
}
