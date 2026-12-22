#include "m2c.h"

M2C_UNK func_020100b4();                     /* extern */
M2C_UNK func_02010270();                         /* extern */
s32 func_020102dc();                                /* extern */

void func_02020c98(void) {
    s32 temp_r4;

    temp_r4 = func_020102dc();
    func_020100b4(1);
    func_02010270(temp_r4);
}
