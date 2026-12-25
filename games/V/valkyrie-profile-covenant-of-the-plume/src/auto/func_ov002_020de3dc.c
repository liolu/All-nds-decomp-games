/* compiler: 2.0/sp2p2 */
#include "m2c.h"

s32 func_02000fd0();
s32 func_0204ee7c();

u8 func_ov002_020de3dc(u32 arg0, s32 arg1) {
    u8 var_r4;
    s32 var_r5;
    s32 var_r5_2;
    s32 var_r6;
    u8 temp_r0;
    u8 temp_r5;

    var_r4 = 0;
    if (arg0 < 2U) {
        var_r5 = 0x32;
    } else {
        var_r5 = 0x1E;
    }
    var_r5_2 = (var_r5 * 2) - func_02000fd0(var_r5 * arg1, 0x64);
    if (var_r5_2 < 0) {
        var_r5_2 = 0;
    }
    var_r6 = 0xAA - func_02000fd0(arg1 * 0x55, 0x64);
    if (var_r6 < 0) {
        var_r6 = 0;
    }
    temp_r0 = (u8) func_0204ee7c();
    if ((s32) (u8) (temp_r0 % 100) > var_r5_2) {
        var_r4 += 1;
    }
    if (arg0 > 1U) {
        temp_r5 = (u8) func_0204ee7c();
        if ((s32) (u8) (temp_r5 % 100) > var_r6) {
            var_r4 += 1;
        }
    }
    return var_r4;
}
