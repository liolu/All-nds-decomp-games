#include "m2c.h"

M2C_UNK func_020c5d24();                  /* extern */
M2C_UNK func_020c5db8();                  /* extern */
M2C_UNK func_020c5e90();                  /* extern */
M2C_UNK func_020c5efc();                  /* extern */

s32 func_02095ab0(s32 arg0, s32 *arg1, s32 arg2) {
    s32 temp_r0;

    temp_r0 = *arg1 & 0xF0;
    if (arg2 == 0) {
        return 0;
    }
    switch (temp_r0) {                              /* irregular */
        case 0x10:
            func_020c5d24(arg1, arg2);
            break;
        case 0x20:
            func_020c5db8(arg1, arg2);
            break;
        case 0x30:
            func_020c5e90(arg1, arg2);
            break;
        case 0x80:
            func_020c5efc(arg1, arg2);
            break;
    }
    return 1;
}
