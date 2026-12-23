/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02048ec4();         /* extern */
extern M2C_UNK data_0214668c;
extern M2C_UNK data_021466b4;

void func_02048d80(s32 arg0) {
    s32 var_r1;

    var_r1 = arg0;
    if (var_r1 <= 0) {
        var_r1 = 0;
    }
    if (var_r1 > 0x7F) {
        var_r1 = 0x7F;
    }
    M2C_FIELD(&data_0214668c, s32 *, 0x1C) = var_r1;
    func_02048ec4(&data_021466b4, var_r1, 0);
}
