/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02038a14();                            /* extern */
extern M2C_UNK data_021b355c;

void func_0203e1b0(s32 arg0) {
    s32 var_r0;

    var_r0 = arg0;
    if (var_r0 <= 0) {
        var_r0 = 0;
    }
    if (var_r0 > 0x7F) {
        var_r0 = 0x7F;
    }
    M2C_FIELD(&data_021b355c, s32 *, 0x14) = var_r0;
    func_02038a14();
}
