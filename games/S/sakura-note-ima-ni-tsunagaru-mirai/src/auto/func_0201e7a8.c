#include "m2c.h"

M2C_UNK func_0200fa7c(); /* extern */
M2C_UNK func_020100b4();                     /* extern */
M2C_UNK func_02010270();                         /* extern */
s32 func_020102dc();                                /* extern */
M2C_UNK func_0201ff48();                            /* extern */

void func_0201e7a8(void) {
    s32 temp_r4;

    func_0201ff48();
    func_0200fa7c(0, 0, 0, 0);
    temp_r4 = func_020102dc();
    func_020100b4(1);
    func_02010270(temp_r4);
}
