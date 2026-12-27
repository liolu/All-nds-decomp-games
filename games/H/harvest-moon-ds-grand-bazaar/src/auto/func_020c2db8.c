#include "m2c.h"

M2C_UNK func_020c160c();                     /* extern */
s32 func_020c2d74();                                /* extern */
s32 func_020c34dc();                                /* extern */
M2C_UNK func_020c3688();                   /* extern */
s32 func_020c6aa8();                                /* extern */
M2C_UNK func_020c6abc();                         /* extern */
extern M2C_UNK data_02279c40;
extern M2C_UNK func_020c2dac;

s32 func_020c2db8(void) {
    s32 temp_r4;
    s32 var_r5;

    var_r5  = 1;
    temp_r4 = func_020c6aa8();
    if (M2C_FIELD(M2C_FIELD(&data_02279c40, void **, 8), u8 *, 0x50D) == 0) {
        func_020c160c(0);
    } else if (M2C_FIELD(M2C_FIELD(&data_02279c40, void **, 8), u16 *, 0x526) == 0) {
        M2C_FIELD(M2C_FIELD(&data_02279c40, void **, 8), s32 *, 0x5E4) = 0;
        M2C_FIELD(M2C_FIELD(&data_02279c40, void **, 8), u16 *, 0x526) = 1U;
        if (func_020c34dc() != 0) {
            func_020c3688(&func_020c2dac);
            var_r5 = 0;
        } else {
            var_r5 = func_020c2d74();
        }
    }
    func_020c6abc(temp_r4);
    return var_r5;
}
