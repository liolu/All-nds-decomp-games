#include "m2c.h"

M2C_UNK func_020080d4();                     /* extern */
M2C_UNK func_02008290();                         /* extern */
s32 func_020082fc();                                /* extern */

void func_02061e20(void) {
    s32 temp_r4;

    temp_r4 = func_020082fc();
    func_020080d4(1);
    func_02008290(temp_r4);
}
