/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_02034434();         /* extern */
extern M2C_UNK data_020f1094;
extern M2C_UNK data_020f10bc;

void func_020342f0(s32 arg0) {
    s32 var_r1;

    var_r1 = arg0;
    if (var_r1 <= 0) {
        var_r1 = 0;
    }
    if (var_r1 > 0x7F) {
        var_r1 = 0x7F;
    }
    M2C_FIELD(&data_020f1094, s32 *, 0x1C) = var_r1;
    func_02034434(&data_020f10bc, var_r1, 0);
}
