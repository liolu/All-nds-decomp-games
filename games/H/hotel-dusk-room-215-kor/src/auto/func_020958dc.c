#include "m2c.h"

M2C_UNK func_020c3a2c();                  /* extern */
M2C_UNK func_020c3b2c();                  /* extern */
M2C_UNK func_020c3c24();                  /* extern */
M2C_UNK func_020c3c90();                  /* extern */

s32 func_020958dc(s32 arg0, s32 *arg1, s32 arg2) {
    s32 temp_r0;

    temp_r0 = *arg1 & 0xF0;
    if (arg2 == 0) {
        return 0;
    }
    switch (temp_r0) {                              /* irregular */
        case 0x10:
            func_020c3a2c(arg1, arg2);
            break;
        case 0x20:
            func_020c3b2c(arg1, arg2);
            break;
        case 0x30:
            func_020c3c24(arg1, arg2);
            break;
        case 0x80:
            func_020c3c90(arg1, arg2);
            break;
    }
    return 1;
}
