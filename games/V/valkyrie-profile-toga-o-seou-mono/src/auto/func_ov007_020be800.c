#include "m2c.h"

M2C_UNK func_02066d90(s32, M2C_UNK, s32, M2C_UNK, s32); /* extern */
M2C_UNK func_02066f00(s32, M2C_UNK, s32, M2C_UNK, s32); /* extern */
extern M2C_UNK data_020bcc00;

void func_ov007_020be800(void *arg0, M2C_UNK arg1, s32 arg2, s32 arg3) {
    s32 var_r3;

    var_r3 = arg3;
    if (var_r3 == 0) {
        var_r3 = M2C_FIELD(arg0, s32 *, 0x10);
    }
    if (arg2 != 0) {
        func_02066d90(M2C_FIELD(&data_020bcc00, s32 *, 0xA48), arg1, var_r3, 0, 0);
        return;
    }
    func_02066f00(M2C_FIELD(&data_020bcc00, s32 *, 0xA48), arg1, var_r3, 0, 0);
}
