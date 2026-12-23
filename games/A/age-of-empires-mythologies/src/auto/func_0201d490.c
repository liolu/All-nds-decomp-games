/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0201ee0c();                            /* extern */
extern M2C_UNK data_0215acb4;

void func_0201d490(s32 arg0) {
    s32 var_r0;

    var_r0 = arg0;
    if (var_r0 <= 0) {
        var_r0 = 0;
    }
    if (var_r0 > 0x7F) {
        var_r0 = 0x7F;
    }
    M2C_FIELD(&data_0215acb4, s32 *, 0x14) = var_r0;
    func_0201ee0c();
}
