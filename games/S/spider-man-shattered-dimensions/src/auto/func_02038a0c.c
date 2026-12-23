/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_0203929c();         /* extern */
extern M2C_UNK data_02162b68;
extern M2C_UNK data_02162b90;

void func_02038a0c(s32 arg0) {
    s32 var_r1;

    var_r1 = arg0;
    if (var_r1 <= 0) {
        var_r1 = 0;
    }
    if (var_r1 > 0x7F) {
        var_r1 = 0x7F;
    }
    M2C_FIELD(&data_02162b68, s32 *, 0x1C) = var_r1;
    func_0203929c(&data_02162b90, var_r1, 0);
}
