/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02066590();                    /* extern */
s32 func_02068a98();                             /* extern */
M2C_UNK func_02069720();                            /* extern */
M2C_UNK func_02069824();                            /* extern */
void *func_0206b1d4();                              /* extern */
M2C_UNK func_0206b1e0();                         /* extern */
M2C_UNK func_0207b278();                         /* extern */

s32 func_02068d08(void) {
    s32 var_r5;
    void *temp_r4;

    var_r5 = 1;
    if (M2C_FIELD(func_0206b1d4(), u8 *, 0x15) == 3) {
        if (M2C_FIELD(func_0206b1d4(), u8 *, 0xD) != 0) {
            func_02069824();
        }
        func_02066590(6, 0xFFFEC5D2);
        return 0;
    }
    temp_r4                                  = func_0206b1d4();
    M2C_FIELD(temp_r4, u8 *, 0x14)           = (u8) M2C_FIELD(func_0206b1d4(), u8 *, 0xD);
    M2C_FIELD(func_0206b1d4(), s32 *, 0x208) = 0;
    if (M2C_FIELD(func_0206b1d4(), s32 *, 0x19C) != 0) {
        func_0207b278(M2C_FIELD(func_0206b1d4(), s32 *, 0x19C));
        M2C_FIELD(func_0206b1d4(), s32 *, 0x19C) = 0;
    }
    if (M2C_FIELD(func_0206b1d4(), u8 *, 0xD) != 0) {
        func_02069720();
    } else {
        func_0206b1e0(4);
        var_r5 = func_02068a98(0);
    }
    return var_r5;
}
