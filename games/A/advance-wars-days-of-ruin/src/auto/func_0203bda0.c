#include "m2c.h"

s32 func_0203761c();                                /* extern */
s32 func_02038f6c();                                /* extern */
M2C_UNK func_0203e410();                            /* extern */
void *func_02044268();                              /* extern */

s32 func_0203bda0(M2C_UNK (*arg0)(s32), s32 arg1) {
    void *temp_r4;

    if ((func_0203761c() != 0) || (func_02044268() == NULL) || (M2C_FIELD(func_02044268(), u8 *, 0x15) != 2) ||
        ((func_02038f6c() != 5) && (func_02038f6c() != 6))) {
        return 0;
    }
    if (M2C_FIELD(func_02044268(), s32 *, 0x1A0) == 0xA) {
        temp_r4                        = func_02044268();
        M2C_FIELD(temp_r4, u8 *, 0x16) = (u8) M2C_FIELD(func_02044268(), u8 *, 0xD);
        func_0203e410();
        if (arg0 != NULL) {
            arg0(arg1);
        }
    } else {
        M2C_FIELD(func_02044268(), M2C_UNK(**)(s32), 0x47C) = arg0;
        M2C_FIELD(func_02044268(), s32 *, 0x480)            = arg1;
        M2C_FIELD(func_02044268(), s8 *, 0x1AE)             = 1;
    }
    return 1;
}
