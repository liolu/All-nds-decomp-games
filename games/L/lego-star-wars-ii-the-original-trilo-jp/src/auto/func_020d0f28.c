/* compiler: 2.0/base */
#include "m2c.h"

s32 func_020d0b8c();                         /* extern */
M2C_UNK func_020d0d5c();                     /* extern */
s32 func_020d1018();                                /* extern */
s32 func_020d1090();                                /* extern */
M2C_UNK func_020d1130();                            /* extern */

void func_020d0f28(s32 arg0) {
    s32 temp_r0;

    temp_r0 = func_020d1018();
    if (temp_r0 >= arg0) {
        return;
    }
    if ((s32) (temp_r0 + func_020d1090()) >= arg0) {
        do {

        } while (func_020d0b8c(0) != 0);
        if (func_020d1018() >= arg0) {
            return;
        }
        goto block_8;
    }
    func_020d0d5c(1);
block_8:
    func_020d1130();
    do {
        func_020d0b8c(1);
    } while (func_020d1018() < arg0);
}
