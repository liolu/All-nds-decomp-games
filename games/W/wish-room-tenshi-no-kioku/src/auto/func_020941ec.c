#include "m2c.h"

M2C_UNK func_020c3e68();                  /* extern */
M2C_UNK func_020c3efc();                  /* extern */
M2C_UNK func_020c3fd4();                  /* extern */
M2C_UNK func_020c4040();                  /* extern */

s32 func_020941ec(s32 arg0, s32 *arg1, s32 arg2) {
    s32 temp_r0;

    temp_r0 = *arg1 & 0xF0;
    if (arg2 == 0) {
        return 0;
    }
    switch (temp_r0) {                              /* irregular */
        case 0x10:
            func_020c3e68(arg1, arg2);
            break;
        case 0x20:
            func_020c3efc(arg1, arg2);
            break;
        case 0x30:
            func_020c3fd4(arg1, arg2);
            break;
        case 0x80:
            func_020c4040(arg1, arg2);
            break;
    }
    return 1;
}
