#include "m2c.h"

M2C_UNK func_02007c10(); /* extern */
M2C_UNK func_020080d4();                     /* extern */
M2C_UNK func_02008290();                         /* extern */
s32 func_020082fc();                                /* extern */
M2C_UNK func_02061574();                            /* extern */

void func_02060890(void) {
    s32 temp_r4;

    func_02061574();
    func_02007c10(0, 0, 0, 0);
    temp_r4 = func_020082fc();
    func_020080d4(1);
    func_02008290(temp_r4);
}
