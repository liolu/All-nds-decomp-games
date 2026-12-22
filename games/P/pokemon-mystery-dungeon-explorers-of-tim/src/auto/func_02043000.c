#include "m2c.h"

extern void *data_020a87a4;

void func_02043000(s32 arg0) {
    s32 var_r0;

    var_r0 = arg0;
    if (var_r0 > 0xF423F) {
        var_r0 = 0xF423F;
    }
    M2C_FIELD(data_020a87a4, s32 *, 0x220) = var_r0;
    M2C_FIELD(data_020a87a4, s32 *, 0)     = (s32) (M2C_FIELD(data_020a87a4, s32 *, 0) | 0x400);
}
