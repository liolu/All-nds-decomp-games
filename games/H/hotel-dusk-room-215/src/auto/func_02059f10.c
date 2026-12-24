#include "m2c.h"

s32 func_02059f10(void *arg0) {
    s32 var_r4;

    var_r4 = 0;
    M2C_FIELD(arg0, f32 *, 0x528) += M2C_FIELD(arg0, f32 *, 0x524);
    if (M2C_FIELD(arg0, f32 *, 0x524) < 0.0f) {
        if (M2C_FIELD(arg0, f32 *, 0x528) < 0.0f) {
            M2C_FIELD(arg0, f32 *, 0x528) = 0.0f;
            var_r4                        = 1;
        }
    } else if (M2C_FIELD(arg0, f32 *, 0x528) > 1.0f) {
        M2C_FIELD(arg0, f32 *, 0x528) = 1.0f;
        var_r4                        = 1;
    }
    return var_r4;
}
