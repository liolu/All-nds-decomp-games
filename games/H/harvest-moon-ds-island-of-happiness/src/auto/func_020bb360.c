#include "m2c.h"

s32 func_020bb38c();                                /* extern */
M2C_UNK func_020bb7b0();       /* extern */

void func_020bb360(M2C_UNK arg0, s32 arg1, M2C_UNK arg2) {
    s32 temp_r0;

    temp_r0 = func_020bb38c();
    if (temp_r0 == 0x38) {
        return;
    }
    func_020bb7b0(arg0, temp_r0, arg2);
}
