#include "m2c.h"

M2C_UNK func_02007c10();      /* extern */
M2C_UNK func_02007d6c();                     /* extern */
M2C_UNK func_020080d4();                     /* extern */
M2C_UNK func_02008290();                         /* extern */
s32 func_020082fc();                                /* extern */
M2C_UNK func_02060a94();                     /* extern */
M2C_UNK func_02061484();                            /* extern */
M2C_UNK func_02062b0c();                     /* extern */

void func_0206083c(void) {
    s32 temp_r4;

    func_02060a94(0);
    func_02062b0c(0);
    func_02061484();
    func_02007d6c(0);
    func_02007c10(0xFFFF, 0xFFFF, 0xFFFF, 0);
    temp_r4 = func_020082fc();
    func_020080d4(1);
    func_02008290(temp_r4);
}
