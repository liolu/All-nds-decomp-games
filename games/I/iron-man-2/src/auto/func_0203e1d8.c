/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0203e310();         /* extern */
extern M2C_UNK data_021b355c;
extern M2C_UNK data_021b3580;

void func_0203e1d8(s32 arg0) {
    s32 var_r1;

    var_r1 = arg0;
    if (var_r1 <= 0) {
        var_r1 = 0;
    }
    if (var_r1 > 0x7F) {
        var_r1 = 0x7F;
    }
    M2C_FIELD(&data_021b355c, s32 *, 0x18) = var_r1;
    func_0203e310(&data_021b3580, var_r1, 0);
}
