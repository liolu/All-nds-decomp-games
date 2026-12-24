/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020789c8();        /* extern */

void func_02078c30(M2C_UNK arg0, void *arg1, void *arg2) {
    if (M2C_FIELD(arg1, u8 *, 0x13) != 0) {
        M2C_FIELD(arg2, s8 *, 4) = 1;
        M2C_FIELD(arg2, s8 *, 5) = 1;
        M2C_FIELD(arg2, s8 *, 6) = 1;
        return;
    }
    func_020789c8(arg0, M2C_FIELD(arg1, s32 *, 0), M2C_FIELD(arg2, void **, 0));
    M2C_FIELD(M2C_FIELD(arg2, void **, 0), s8 *, 0x66) = 0;
    M2C_FIELD(arg2, s8 *, 4)                           = 0;
}
