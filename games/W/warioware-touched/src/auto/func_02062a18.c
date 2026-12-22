/* compiler: 1.2/base */
#include "m2c.h"

s32 func_02061684();                         /* extern */
M2C_UNK func_02062b74();                /* extern */

void func_02062a18(s32 arg0, s32 arg1, s32 arg2) {
    u8 var_r7;
    u8 var_r8;

    if (arg1 == 4) {
        var_r8 = 0;
        do {
            if (((u32) M2C_FIELD(((var_r8 * 0x8C) + arg0), u8 *, 0x64) <= 0xFU) && (func_02061684(arg0, var_r8) != 0)) {
                func_02062b74(arg0, arg1, var_r8);
            }
            var_r8 += 1;
        } while ((u32) var_r8 < 0x26U);
    }
    var_r7 = 0;
    do {
        if (((var_r7 != M2C_FIELD(arg0, s8 *, 8)) || (arg2 != 0)) && (func_02061684(arg0, var_r7) != 0)) {
            func_02062b74(arg0, arg1, var_r7);
        }
        var_r7 += 1;
    } while ((u32) var_r7 < 0x26U);
}
