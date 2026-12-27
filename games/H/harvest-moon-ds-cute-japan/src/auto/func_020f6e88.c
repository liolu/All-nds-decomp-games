/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_020f5484();        /* extern */

void func_020f6e88(void *arg0, s8 arg1, s32 arg2, s32 arg3) {
    s32 var_r2;
    s32 var_r3;

    var_r2 = arg2;
    var_r3 = arg3;
    if (M2C_FIELD(M2C_FIELD(arg0, void **, 0), u8 *, 0xD0) == 0) {
        var_r2 = M2C_FIELD(arg0, s32 *, 4);
        var_r3 = M2C_FIELD(arg0, s32 *, 8);
    }
    func_020f5484(arg0 + 0x10, arg1, var_r2, var_r3);
    M2C_FIELD(arg0, s8 *, 0x81) = arg1;
    M2C_FIELD(arg0, s8 *, 0x83) = 0;
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
    M2C_FIELD(arg0, s8 *, 0x84) = 0x3B;
    M2C_FIELD(arg0, s8 *, 0x85) = 0;
    if (M2C_FIELD(M2C_FIELD(arg0, void **, 0), u8 *, 0xD0) != 0) {
        M2C_FIELD(arg0, s32 *, 4) = 0;
        M2C_FIELD(arg0, s32 *, 8) = 0;
    }
}
