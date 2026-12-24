#include "m2c.h"

s32 func_ov011_021fe9d4(void *arg0) {
    s32 var_r5;
    s32 var_r6;
    void *var_r7;

    var_r5 = 0;
    var_r7 = arg0;
    for (var_r6 = 0; var_r6 < 0xA; var_r6 += 1) {
        if (M2C_FIELD(var_r7, f32 *, 0x594) != 0.0f) {
            var_r5 += 1;
        }
        var_r7 += 0x60;
    }
    return var_r5;
}
