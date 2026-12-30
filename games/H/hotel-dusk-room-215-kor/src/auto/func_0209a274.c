#include "m2c.h"

M2C_UNK func_020ce2a4();         /* extern */

void func_0209a274(void *arg0, s32 arg1) {
    s16 var_r2;

    if (arg1 != 0) {
        M2C_FIELD(arg0, s16 *, 0x1384) = 1;
    } else {
        M2C_FIELD(arg0, s16 *, 0x1384) = 0;
    }
    func_020ce2a4(arg0 + 0x1AAC, arg0, 0x1AAC);
}
