/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0209e6e8();                            /* extern */

void func_0209ea0c(void *arg0) {
    s32 var_r2;
    s8 *temp_r0;
    void *var_r3;

    func_0209e6e8();
    var_r2                       = 0;
    M2C_FIELD(arg0, s32 *, 8)    = 0;
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    M2C_FIELD(arg0, s32 *, 0xC)  = 0;
    M2C_FIELD(arg0, s16 *, 0x18) = 0;
    M2C_FIELD(arg0, s32 *, 0x1C) = 0;
    M2C_FIELD(arg0, s8 *, 0x20)  = 0;
    M2C_FIELD(arg0, s8 *, 0x21)  = 0;
    var_r3                       = arg0;
    do {
        M2C_FIELD(var_r3, s32 *, 0x24) = 0;
        temp_r0                        = arg0 + var_r2 + 0x30;
        var_r2 += 1;
        var_r3 += 4;
        *temp_r0 = 0;
    } while (var_r2 < 3);
}
