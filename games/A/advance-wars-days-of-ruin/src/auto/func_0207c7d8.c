#include "m2c.h"

M2C_UNK func_020085ac();          /* extern */
M2C_UNK func_020085d4();          /* extern */
M2C_UNK func_02008604();          /* extern */

u32 func_0207c7d8(void *arg0, u32 *arg1, u32 arg2) {
    s8 var_r1;
    u8 temp_r1;

    M2C_FIELD(arg0, u8 *, 0) = (u8) (*arg1 & 0xF0);
    if (arg2 >= 0x04000000U) {
        var_r1 = 1;
    } else {
        var_r1 = 0;
    }
    M2C_FIELD(arg0, s8 *, 1) = var_r1;
    temp_r1                  = M2C_FIELD(arg0, u8 *, 0);
    switch (temp_r1) {                              /* irregular */
        case 16:
            func_020085d4(arg0 + 4, arg2, arg1);
            break;
        case 32:
            func_02008604(arg0 + 4, arg2, arg1);
            break;
        case 48:
            func_020085ac(arg0 + 4, arg2, arg1);
            break;
    }
    return (u32) *arg1 >> 8;
}
