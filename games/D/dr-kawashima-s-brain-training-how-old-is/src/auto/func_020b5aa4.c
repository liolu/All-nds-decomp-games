/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK _fadd(M2C_UNK, M2C_UNK);            /* extern */
s32 func_02021eb4(M2C_UNK, M2C_UNK);                /* extern */
M2C_UNK _ffix();                            /* extern */
M2C_UNK _fsub(M2C_UNK, M2C_UNK);            /* extern */

void func_020b5aa4(M2C_UNK arg0) {
    if (func_02021eb4(arg0, 0) != 0) {
        _fadd(arg0, 0x3F000000);
        _ffix();
        return;
    }
    _fsub(arg0, 0x3F000000);
    _ffix();
}
