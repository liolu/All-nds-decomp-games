/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0201d488();                                /* extern */
M2C_UNK func_0201d5e4();               /* extern */
extern M2C_UNK data_0215acb4;

void func_0201d4ac(s32 arg0) {
    s32 var_r4;

    var_r4 = arg0;
    if (var_r4 <= 0) {
        var_r4 = 0;
    }
    if (var_r4 > 0x7F) {
        var_r4 = 0x7F;
    }
    M2C_FIELD(&data_0215acb4, s32 *, 0x18) = var_r4;
    func_0201d5e4(func_0201d488(), var_r4, 0);
}
