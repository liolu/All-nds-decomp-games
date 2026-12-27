#include "m2c.h"

s32 func_020f62dc();                                /* extern */
s32 func_020f7b48();                                /* extern */
M2C_UNK func_020fcf54();                            /* extern */
void *func_02102ef4();                              /* extern */

s32 func_020faec0(M2C_UNK (*arg0)(s32), s32 arg1) {
    void *temp_r4;

    if ((func_020f62dc() != 0) || (func_02102ef4() == NULL) || (M2C_FIELD(func_02102ef4(), u8 *, 0x15) != 2) ||
        ((func_020f7b48() != 5) && (func_020f7b48() != 6))) {
        return 0;
    }
    if (M2C_FIELD(func_02102ef4(), s32 *, 0x1A0) == 0xA) {
        temp_r4                        = func_02102ef4();
        M2C_FIELD(temp_r4, u8 *, 0x16) = (u8) M2C_FIELD(func_02102ef4(), u8 *, 0xD);
        func_020fcf54();
        if (arg0 != NULL) {
            arg0(arg1);
        }
    } else {
        M2C_FIELD(func_02102ef4(), M2C_UNK(**)(s32), 0x47C) = arg0;
        M2C_FIELD(func_02102ef4(), s32 *, 0x480)            = arg1;
        M2C_FIELD(func_02102ef4(), s8 *, 0x1AE)             = 1;
    }
    return 1;
}
