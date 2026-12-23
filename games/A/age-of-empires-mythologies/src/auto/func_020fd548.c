/* compiler: 2.0/sp1p5 -O2,p -thumb */
#include "m2c.h"

s32 func_020ef3a4();                                /* extern */
M2C_UNK func_020fd498();                      /* extern */
M2C_UNK func_020fd9f8();                         /* extern */

void func_020fd548(void *arg0, s32 arg1, s32 arg2, u8 *arg3) {
    s32 var_r2;
    u8 *var_r3;
    u8 *var_r5;
    u8 temp_r0;

    var_r3                       = arg3;
    M2C_FIELD(arg0, s32 *, 0x44) = arg1;
    M2C_FIELD(arg0, s32 *, 0x48) = arg2;
    if (var_r3 != NULL) {
        var_r5 = arg0 + 0x4C;
        var_r2 = 8;
        do {
            temp_r0 = *var_r3;
            var_r3 += 1;
            *var_r5 = temp_r0;
            var_r5 += 1;
            var_r2 -= 1;
        } while (var_r2 != 0);
    }
    if ((u32) (arg1 - 1) <= 1U) {
        M2C_FIELD(arg0, s32 *, 0x10) = 3;
        M2C_FIELD(arg0, M2C_UNK(**)(s32, s32, void *, s32), 0x3C)(M2C_FIELD(arg0, s32 *, 0x44), M2C_FIELD(arg0, s32 *, 0x48),
                                                                  arg0 + 0x4C, M2C_FIELD(arg0, s32 *, 0x40));
        func_020fd9f8(M2C_FIELD(arg0, s32 *, 8));
        return;
    }
    func_020fd498(arg0);
    M2C_FIELD(arg0, s32 *, 0x10) = 5;
    M2C_FIELD(arg0, s32 *, 0x2C) = (s32) (func_020ef3a4() + 0x3E8);
    M2C_FIELD(arg0, s32 *, 0x24) = 0;
    M2C_FIELD(arg0, s32 *, 0x28) = 5;
}
