/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_020ac65c();                            /* extern */
extern M2C_UNK data_0212ef2c;

void *func_02073a18(void *arg0, s32 arg1) {
    s32 var_r4;

    var_r4 = arg1;
    func_020ac65c();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0212ef2c;
    if (var_r4 != 0) {
        var_r4 += 0xC0;
    }
    M2C_FIELD(arg0, s32 *, 0x10) = var_r4;
    return arg0;
}
