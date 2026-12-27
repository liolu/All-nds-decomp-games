#include "m2c.h"

s32 func_02086af4();                                /* extern */
M2C_UNK func_020a721c();                          /* extern */
extern M2C_UNK *data_02272554;
extern s32 data_02272574;
extern s16 data_02272592;
extern M2C_UNK func_020a7d70;

void func_020a7cf8(void) {
    s16 var_r1;
    s32 var_r0;
    u8 var_r4;

    if (func_02086af4() == 0) {
        return;
    }
    data_02272554 = &func_020a7d70;
    var_r0        = 1;
    if ((data_02272574 != 0) && (data_02272574 != 1)) {
        var_r0 = 0;
    }
    if (var_r0 != 0) {
        var_r1 = 0x20;
    } else {
        var_r1 = 0x40;
    }
    var_r4        = 0;
    data_02272592 = var_r1;
    do {
        func_020a721c(var_r4);
        var_r4 += 1;
    } while ((u32) var_r4 < 3U);
}
