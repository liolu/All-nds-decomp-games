#include "m2c.h"

M2C_UNK func_02003790();    /* extern */
M2C_UNK func_02005d80();        /* extern */

void *func_0202a814(void *arg0, s32 arg1, s16 arg2, u32 arg3) {
    u32 var_r4;

    var_r4                       = arg3;
    M2C_FIELD(arg0, s32 *, 0xDC) = 0;
    if (var_r4 > 0x18U) {
        var_r4 = 0x18;
    }
    func_02003790(arg0, 0, 0x40);
    if (arg1 != 0) {
        func_02005d80(arg0, arg1, 0x3F);
    }
    M2C_FIELD(arg0, s16 *, 0x40) = arg2;
    M2C_FIELD(arg0, s16 *, 0x48) = (s16) var_r4;
    M2C_FIELD(arg0, s32 *, 0x44) = 0;
    func_02003790(arg0 + 0x4A, 0, 0x30);
    func_02003790(arg0 + 0x7C, 0, 0x60);
    return arg0;
}
