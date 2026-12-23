/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020391c4();         /* extern */
extern M2C_UNK data_0210926c;
extern M2C_UNK data_02109290;

void func_0203908c(s32 arg0) {
    s32 var_r1;

    var_r1 = arg0;
    if (var_r1 <= 0) {
        var_r1 = 0;
    }
    if (var_r1 > 0x7F) {
        var_r1 = 0x7F;
    }
    M2C_FIELD(&data_0210926c, s32 *, 0x18) = var_r1;
    func_020391c4(&data_02109290, var_r1, 0);
}
