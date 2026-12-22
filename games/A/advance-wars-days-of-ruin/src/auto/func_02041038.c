#include "m2c.h"

M2C_UNK func_0203dc38();                /* extern */
s32 func_02040cf0();                         /* extern */
M2C_UNK func_02041ce0();                            /* extern */
M2C_UNK func_02041e44();                            /* extern */
void *func_02044268();                              /* extern */
M2C_UNK func_02044278();                     /* extern */
M2C_UNK func_0205df50();                         /* extern */

s32 func_02041038(void) {
    s32 var_r4;
    void *temp_r5;

    var_r4 = 1;
    if (M2C_FIELD(func_02044268(), u8 *, 0x15) == 3) {
        if (M2C_FIELD(func_02044268(), u8 *, 0xD) != 0) {
            func_02041e44();
        }
        func_0203dc38(6, 0xFFFEC5D2);
        return 0;
    }
    temp_r5                                  = func_02044268();
    M2C_FIELD(temp_r5, u8 *, 0x14)           = (u8) M2C_FIELD(func_02044268(), u8 *, 0xD);
    M2C_FIELD(func_02044268(), s32 *, 0x208) = 0;
    if (M2C_FIELD(func_02044268(), s32 *, 0x19C) != 0) {
        func_0205df50(M2C_FIELD(func_02044268(), s32 *, 0x19C));
        M2C_FIELD(func_02044268(), s32 *, 0x19C) = 0;
    }
    if (M2C_FIELD(func_02044268(), u8 *, 0xD) != 0) {
        func_02041ce0();
    } else {
        func_02044278(4);
        var_r4 = func_02040cf0(0);
    }
    return var_r4;
}
