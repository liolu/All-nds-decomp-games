#include "m2c.h"

M2C_UNK func_020fc77c();                /* extern */
s32 func_020ff8c0();                         /* extern */
M2C_UNK func_02100940();                            /* extern */
M2C_UNK func_02100aa4();                            /* extern */
void *func_02102ef4();                              /* extern */
M2C_UNK func_02102f04();                     /* extern */
M2C_UNK func_0211aa64();                         /* extern */

s32 func_020ffc08(void) {
    s32 var_r4;
    void *temp_r5;

    var_r4 = 1;
    if (M2C_FIELD(func_02102ef4(), u8 *, 0x15) == 3) {
        if (M2C_FIELD(func_02102ef4(), u8 *, 0xD) != 0) {
            func_02100aa4();
        }
        func_020fc77c(6, 0xFFFEC5D2);
        return 0;
    }
    temp_r5                                  = func_02102ef4();
    M2C_FIELD(temp_r5, u8 *, 0x14)           = (u8) M2C_FIELD(func_02102ef4(), u8 *, 0xD);
    M2C_FIELD(func_02102ef4(), s32 *, 0x208) = 0;
    if (M2C_FIELD(func_02102ef4(), s32 *, 0x19C) != 0) {
        func_0211aa64(M2C_FIELD(func_02102ef4(), s32 *, 0x19C));
        M2C_FIELD(func_02102ef4(), s32 *, 0x19C) = 0;
    }
    if (M2C_FIELD(func_02102ef4(), u8 *, 0xD) != 0) {
        func_02100940();
    } else {
        func_02102f04(4);
        var_r4 = func_020ff8c0(0);
    }
    return var_r4;
}
