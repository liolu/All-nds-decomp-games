#include "m2c.h"

s32 func_020667e8();                                /* extern */
M2C_UNK func_020667f4();                 /* extern */

void func_02066620(void *arg0, s32 arg1, s32 arg2) {
    if (arg1 > 0) {
        M2C_FIELD(arg0, s32 *, 0x95C) = arg1;
        if ((func_020667e8() == 0) && (arg1 < 0x20)) {
            func_020667f4(arg0, (s16) arg1);
        }
    }
    if (arg2 > 0) {
        M2C_FIELD(arg0, s32 *, 0x960) = arg2;
    }
}
