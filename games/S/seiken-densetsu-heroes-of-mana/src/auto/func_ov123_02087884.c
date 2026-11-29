#include "m2c.h"

M2C_UNK func_ov123_020878c4(M2C_UNK *);             /* extern */
M2C_UNK func_02025f90(M2C_UNK *, M2C_UNK, M2C_UNK *, M2C_UNK *, s32); /* extern */
extern M2C_UNK data_ov123_020d6e6c;
extern M2C_UNK data_ov123_020dc298;

void func_ov123_02087884(M2C_UNK *arg0, s32 arg1) {
    u8 sp4[128];
    M2C_UNK *var_r0;

    var_r0 = arg0;
    if (var_r0 == NULL) {
        func_02025f90(sp4, 0x80, &data_ov123_020d6e6c, &data_ov123_020dc298, arg1);
        var_r0 = sp4;
    }
    func_ov123_020878c4(var_r0);
}
