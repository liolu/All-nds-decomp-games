/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0211c65c();              /* extern */
extern M2C_UNK data_021f2ca0;
extern M2C_UNK data_021f2ed0;

M2C_UNK *func_0211c158(s32 arg0) {
    s32 var_r0;

    var_r0 = arg0;
    if (var_r0 == 0) {
        var_r0 = M2C_FIELD(&data_021f2ca0, s32 *, 0x10);
    }
    if (var_r0 == 0) {
        func_0211c65c(0x38F371E6 ^ M2C_FIELD(&data_021f2ca0, s32 *, 0x24), &data_021f2ed0);
        return &data_021f2ed0;
    }
    return var_r0 + 0x10;
}
