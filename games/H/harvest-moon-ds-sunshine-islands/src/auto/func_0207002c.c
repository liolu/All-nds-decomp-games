#include "m2c.h"

M2C_UNK func_020786c8();                /* extern */
M2C_UNK func_020788b4();                /* extern */

void func_0207002c(void *arg0) {
    M2C_UNK var_r1;

    if (M2C_FIELD(arg0, u8 *, 0x20) != 0) {
        var_r1 = 0x1A;
    } else {
        var_r1 = 0;
    }
    func_020786c8(M2C_FIELD(arg0, s32 *, 8), var_r1);
    func_020788b4(M2C_FIELD(arg0, s32 *, 8), 0);
}
