/* compiler: 2.0/base */
#include "m2c.h"

M2C_UNK func_0208fc9c();                            /* extern */

void func_02090530(void *arg0, s32 arg1, s32 arg2) {
    s32 var_r1;

    if (arg2 != 0) {
        var_r1 = M2C_FIELD(arg0, s32 *, 0x3CC) | (1 << arg1);
    } else {
        var_r1 = M2C_FIELD(arg0, s32 *, 0x3CC) & ~(1 << arg1);
    }
    M2C_FIELD(arg0, s32 *, 0x3CC) = var_r1;
    func_0208fc9c();
}
