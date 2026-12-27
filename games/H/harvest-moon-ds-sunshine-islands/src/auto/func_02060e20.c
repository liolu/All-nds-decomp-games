#include "m2c.h"

s32 func_02035948();                         /* extern */
M2C_UNK func_0205fab8();             /* extern */

void func_02060e20(void *arg0) {
    M2C_UNK var_r0_2;
    u8 var_r0;

    if (M2C_FIELD(arg0, u8 *, 0xE) == 9) {
        var_r0 = 0;
    } else {
        var_r0 = M2C_FIELD(arg0, u8 *, 0x26);
    }
    if ((s32) var_r0 < 0x32) {
        var_r0_2 = 0;
    } else if (((s32) var_r0 >= 0x32) && ((s32) var_r0 < 0x3C)) {
        var_r0_2 = 0xA;
    } else if (((s32) var_r0 >= 0x3C) && ((s32) var_r0 < 0x46)) {
        var_r0_2 = 0x14;
    } else if (((s32) var_r0 >= 0x46) && ((s32) var_r0 < 0x50)) {
        var_r0_2 = 0x28;
    } else if (((s32) var_r0 >= 0x50) && ((s32) var_r0 < 0x5A)) {
        var_r0_2 = 0x3C;
    } else if (((s32) var_r0 >= 0x5A) && ((s32) var_r0 < 0x64)) {
        var_r0_2 = 0x50;
    } else {
        var_r0_2 = 0x64;
    }
    if (func_02035948(var_r0_2) == 0) {
        return;
    }
    func_0205fab8(arg0, 2);
}
