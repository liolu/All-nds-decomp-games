#include "m2c.h"

M2C_UNK func_02047794();                            /* extern */
M2C_UNK func_0205b144();                            /* extern */
s32 func_0205bcc0();                         /* extern */
M2C_UNK func_0205c0f4();                            /* extern */
u32 func_02092684();                         /* extern */

s32 func_020969b8(M2C_UNK arg0) {
    s32 var_r4;
    u32 temp_r0;

    var_r4  = 1;
    temp_r0 = func_02092684();
    switch (temp_r0) {
        default:
            break;
        case 0:
        case 1:
        case 2:
        case 3:
        case 4:
        case 5:
        case 6:
        case 12:
        case 13:
        case 14:
        case 16:
        case 17:
            func_02047794();
            func_02092684(arg0);
            func_0205c0f4();
            if (func_0205bcc0() != 1) {
                var_r4 = 7;
            } else {
                func_0205b144();
                var_r4 = 9;
            }
            break;
        case 9:
            if (func_0205bcc0(6) == 1) {
                func_0205b144();
                var_r4 = 9;
            } else {
                func_02047794();
                var_r4 = 7;
            }
            break;
        case 8:
            if (func_0205bcc0(7) == 1) {
                func_0205b144();
                var_r4 = 9;
            } else {
                func_02047794();
                var_r4 = 7;
            }
            break;
        case 7:
            if (func_0205bcc0(8) == 1) {
                func_0205b144();
                var_r4 = 9;
            } else {
                func_02047794();
                var_r4 = 7;
            }
            break;
    }
    return var_r4;
}
