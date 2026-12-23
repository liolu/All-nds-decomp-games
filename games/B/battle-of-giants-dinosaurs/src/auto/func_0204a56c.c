/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_020406b8();               /* extern */

void func_0204a56c(void *arg0, s32 arg1, s32 arg2, s16 arg3) {
    s32 var_r0;
    u8 var_r4;

    var_r4 = 1;
    func_020406b8(arg1, arg0 + 0x35E, 0x14A);
    var_r0 = 0;
    do {
        if ((2 << var_r0) & arg2) {
            var_r4 += 1;
        }
        var_r0 += 1;
    } while (var_r0 < 0xF);
    M2C_FIELD(arg0, u8 *, 0x358)  = var_r4;
    M2C_FIELD(arg0, s16 *, 0x35A) = (s16) (arg2 | 1);
    M2C_FIELD(arg0, s16 *, 0x35C) = arg3;
    M2C_FIELD(arg0, u8 *, 0x4B4)  = (u8) (M2C_FIELD(arg0, u8 *, 0x4B4) + 1);
}
