/* compiler: 2.0/sp1p6 -O2,p -thumb */
#include "m2c.h"

M2C_UNK func_02001c44();                         /* extern */

void *func_ov000_02213648(void *arg0) {
    u32 var_r5;

    var_r5 = arg0 + 0x18;
    do {
        func_02001c44(var_r5);
        var_r5 += 0xC;
    } while (var_r5 < (u32) (arg0 + 0x3C));
    M2C_FIELD(arg0, s32 *, 8)    = 0;
    M2C_FIELD(arg0, s32 *, 4)    = 0;
    M2C_FIELD(arg0, s32 *, 0x54) = 0;
    M2C_FIELD(arg0, s32 *, 0x58) = 1;
    M2C_FIELD(arg0, s32 *, 0x5C) = 0;
    M2C_FIELD(arg0, s32 *, 0x60) = 0x40;
    M2C_FIELD(arg0, s32 *, 0x64) = 0x40;
    M2C_FIELD(arg0, s8 *, 0x68)  = 0;
    return arg0;
}
