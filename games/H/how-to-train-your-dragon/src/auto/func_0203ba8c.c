/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020ce3dc();                   /* extern */
M2C_UNK func_020ce430();                   /* extern */
extern M2C_UNK data_021094ec;

s32 func_0203ba8c(void *arg0) {
    s32 temp_r0;
    s32 var_r1;
    s32 var_r4;

    func_020ce3dc(&data_021094ec);
    var_r4  = 1;
    temp_r0 = M2C_FIELD(arg0, s32 *, 0x38);
    var_r1  = 1;
    if ((temp_r0 != 1) && (temp_r0 != 3)) {
        var_r1 = 0;
    }
    if ((var_r1 == 0) && (M2C_FIELD(arg0, s32 *, 0x1C) == 0)) {
        var_r4 = 0;
    }
    func_020ce430(&data_021094ec);
    return var_r4;
}
