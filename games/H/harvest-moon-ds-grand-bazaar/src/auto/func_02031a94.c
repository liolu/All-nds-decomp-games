#include "m2c.h"

s32 func_0200a79c();                         /* extern */
M2C_UNK func_0200a82c();                         /* extern */
M2C_UNK func_020209c4();                            /* extern */
M2C_UNK func_020c64a0();                            /* extern */
M2C_UNK func_020c66cc();                            /* extern */
M2C_UNK func_020c93f8();                            /* extern */
M2C_UNK func_020c97b0();                     /* extern */
M2C_UNK func_020c97c8();                     /* extern */
s32 func_020d679c();           /* extern */
M2C_UNK func_020f652c();                     /* extern */

s32 func_02031a94(void) {
    s32 temp_r0;
    s32 temp_r4;
    s32 var_r0;

    temp_r0 = func_0200a79c(0x40000);
    if (temp_r0 != 0) {
        func_020209c4();
        func_020c93f8();
        func_020c97b0(4);
        func_020c97c8(4);
        func_020c64a0();
        func_020c66cc();
        func_020f652c(2);
        temp_r4 = func_020d679c(temp_r0, 1, 0);
        func_0200a82c(temp_r0);
        if (temp_r4 == 0) {
            var_r0 = 1;
        } else {
            var_r0 = 0;
        }
        return var_r0;
    }
    return 0;
}
