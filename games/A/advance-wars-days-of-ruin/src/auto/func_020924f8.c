#include "m2c.h"

s32 func_01ffa7b4();                             /* extern */
extern s32 data_027e00c4;
extern s32 data_027e01d8;

s32 func_020924f8(void *arg0) {
    s32 temp_r5;
    s32 var_r1;

    temp_r5       = data_027e01d8;
    data_027e01d8 = data_027e00c4;
    if (func_01ffa7b4(M2C_FIELD(M2C_FIELD(arg0, void **, 4), s32 *, 4)) != 0) {
        var_r1 = 1;
    } else {
        var_r1 = 0;
    }
    data_027e01d8 = temp_r5;
    if (var_r1 & 0xFF) {
        return 0;
    }
    M2C_FIELD(arg0, void **, 4) = (void *) (M2C_FIELD(arg0, void **, 4) + 0x10);
    return 1;
}
