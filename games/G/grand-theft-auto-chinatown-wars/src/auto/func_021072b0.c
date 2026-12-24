/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02104b78();                    /* extern */
s32 func_02107040();                             /* extern */
M2C_UNK func_02107b10();                            /* extern */
M2C_UNK func_02107c14();                            /* extern */
void *func_021095c4();                              /* extern */
M2C_UNK func_021095d0();                         /* extern */
M2C_UNK func_02120654();                         /* extern */

s32 func_021072b0(void) {
    s32 var_r5;
    void *temp_r4;

    var_r5 = 1;
    if (M2C_FIELD(func_021095c4(), u8 *, 0x15) == 3) {
        if (M2C_FIELD(func_021095c4(), u8 *, 0xD) != 0) {
            func_02107c14();
        }
        func_02104b78(6, 0xFFFEC5D2);
        return 0;
    }
    temp_r4                                  = func_021095c4();
    M2C_FIELD(temp_r4, u8 *, 0x14)           = (u8) M2C_FIELD(func_021095c4(), u8 *, 0xD);
    M2C_FIELD(func_021095c4(), s32 *, 0x208) = 0;
    if (M2C_FIELD(func_021095c4(), s32 *, 0x19C) != 0) {
        func_02120654(M2C_FIELD(func_021095c4(), s32 *, 0x19C));
        M2C_FIELD(func_021095c4(), s32 *, 0x19C) = 0;
    }
    if (M2C_FIELD(func_021095c4(), u8 *, 0xD) != 0) {
        func_02107b10();
    } else {
        func_021095d0(4);
        var_r5 = func_02107040(0);
    }
    return var_r5;
}
