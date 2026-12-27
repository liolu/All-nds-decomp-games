#include "m2c.h"

M2C_UNK func_02012ca4();      /* extern */
extern M2C_UNK data_020f26d0;

void func_02009e5c(s32 arg0, M2C_UNK arg1, s32 arg2) {
    s32 var_r2;

    var_r2 = arg2;
    if (var_r2 < 0) {
        var_r2 = 0;
    } else if (var_r2 > 0x64) {
        var_r2 = 0x64;
    }
    func_02012ca4(&data_020f26d0, arg1, (u8) var_r2);
}
