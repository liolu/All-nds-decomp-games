/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020e8c10();                    /* extern */
s32 func_020eb108();                             /* extern */
M2C_UNK func_020ebd20();                            /* extern */
M2C_UNK func_020ebe24();                            /* extern */
void *func_020ed800();                              /* extern */
M2C_UNK func_020ed80c();                         /* extern */
M2C_UNK func_020fd9f8();                         /* extern */

s32 func_020eb378(void) {
    s32 var_r5;
    void *temp_r4;

    var_r5 = 1;
    if (M2C_FIELD(func_020ed800(), u8 *, 0x15) == 3) {
        if (M2C_FIELD(func_020ed800(), u8 *, 0xD) != 0) {
            func_020ebe24();
        }
        func_020e8c10(6, 0xFFFEC5D2);
        return 0;
    }
    temp_r4                                  = func_020ed800();
    M2C_FIELD(temp_r4, u8 *, 0x14)           = (u8) M2C_FIELD(func_020ed800(), u8 *, 0xD);
    M2C_FIELD(func_020ed800(), s32 *, 0x208) = 0;
    if (M2C_FIELD(func_020ed800(), s32 *, 0x19C) != 0) {
        func_020fd9f8(M2C_FIELD(func_020ed800(), s32 *, 0x19C));
        M2C_FIELD(func_020ed800(), s32 *, 0x19C) = 0;
    }
    if (M2C_FIELD(func_020ed800(), u8 *, 0xD) != 0) {
        func_020ebd20();
    } else {
        func_020ed80c(4);
        var_r5 = func_020eb108(0);
    }
    return var_r5;
}
