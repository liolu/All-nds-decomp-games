/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK func_0207cbe0(M2C_UNK);                     /* extern */
s32 func_020816f8(M2C_UNK, M2C_UNK, M2C_UNK);       /* extern */

void func_02020fe4(void *arg0, s32 arg1, s32 arg2) {
    M2C_FIELD(arg0, s32 *, 4) = arg1;
    M2C_FIELD(arg0, s32 *, 8) = arg2;
    func_0207cbe0(-1);
    if (M2C_FIELD(arg0, s32 *, 0x14) != 0) {
        return;
    }
    M2C_FIELD(arg0, s32 *, 0x14) = func_020816f8(0, -1, 0x20000);
}
