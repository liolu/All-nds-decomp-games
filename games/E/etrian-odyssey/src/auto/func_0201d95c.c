#include "m2c.h"

M2C_UNK func_02007864();                            /* extern */
M2C_UNK func_020078f8();                            /* extern */
M2C_UNK func_020079d0();                            /* extern */
M2C_UNK func_02007a3c();                            /* extern */

void func_0201d95c(s32 *arg0, s32 arg1) {
    s32 temp_r2;

    temp_r2 = *arg0 & 0xF0;
    switch (temp_r2) {                              /* irregular */
        case 0x10:
            func_02007864(arg0, arg1);
            return;
        case 0x20:
            func_020078f8(arg0, arg1);
            return;
        case 0x30:
            func_020079d0(arg0, arg1);
            return;
        case 0x80:
            func_02007a3c(arg0, arg1);
            return;
    }
}
