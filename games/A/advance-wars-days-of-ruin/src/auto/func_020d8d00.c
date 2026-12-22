#include "m2c.h"

s32 func_01ffa770();                       /* extern */
extern M2C_UNK data_0212c534;
extern s32 data_027e00c4;
extern s32 data_027e01d8;

u8 func_020d8d00(void) {
    s32 temp_r4;
    u8 var_r0;

    temp_r4       = data_027e01d8;
    data_027e01d8 = data_027e00c4;
    if (func_01ffa770(&data_0212c534) != 0) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    data_027e01d8 = temp_r4;
    return var_r0;
}
