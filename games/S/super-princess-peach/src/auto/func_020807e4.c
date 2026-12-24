/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK func_02080d7c(M2C_UNK, void *, s32);        /* extern */

void func_020807e4(M2C_UNK arg0, void *arg1) {
    s32 temp_r2;

    temp_r2 = M2C_FIELD(arg1, s32 *, 0x18) & 4;
    if (temp_r2 != 0) {
        return;
    }
    func_02080d7c(arg0, arg1, temp_r2);
}
