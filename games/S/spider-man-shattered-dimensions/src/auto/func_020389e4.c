/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_0203388c();                            /* extern */
extern M2C_UNK data_02162b68;

void func_020389e4(s32 arg0) {
    s32 var_r0;

    var_r0 = arg0;
    if (var_r0 <= 0) {
        var_r0 = 0;
    }
    if (var_r0 > 0x7F) {
        var_r0 = 0x7F;
    }
    M2C_FIELD(&data_02162b68, s32 *, 0x18) = var_r0;
    func_0203388c();
}
