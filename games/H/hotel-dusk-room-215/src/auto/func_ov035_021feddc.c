#include "m2c.h"

void func_ov035_021feddc(void *arg0) {
    s32 var_r9;
    void *var_r10;

    var_r9  = 0;
    var_r10 = arg0;
    do {
        if (M2C_FIELD(var_r10, u8 *, 0x44A) != 0) {
            M2C_FIELD(var_r10, s32 *, 0x41C) += M2C_FIELD(var_r10, s32 *, 0x438);
            M2C_FIELD(var_r10, s32 *, 0x420) += M2C_FIELD(var_r10, s32 *, 0x43C);
            if ((-0.020833334f * M2C_FIELD(var_r10, f32 *, 0x444)) < ((f32) M2C_FIELD(var_r10, s32 *, 0x43C) / 4096.0f)) {
                M2C_FIELD(var_r10, s32 *, 0x43C) -= 4;
            }
            M2C_FIELD(var_r10, s32 *, 0x438) = (s32) (0.98f * (f32) M2C_FIELD(var_r10, s32 *, 0x438));
            if (((f32) M2C_FIELD(var_r10, s32 *, 0x420) / 4096.0f) < -1.4f) {
                M2C_FIELD(var_r10, u8 *, 0x44A) = 0U;
            }
        }
        var_r9 += 1;
        var_r10 += 0x30;
    } while (var_r9 < 0x80);
}
