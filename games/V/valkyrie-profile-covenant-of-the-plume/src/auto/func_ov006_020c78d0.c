#include "m2c.h"

s32 func_02000fd0();                        /* extern */
s32 func_02001280();                  /* extern */
s32 func_ov006_020c7570();                    /* extern */
s32 func_ov006_020c77d8();                    /* extern */

void func_ov006_020c78d0(void *arg0) {
    s32 temp_r0;
    s32 temp_r5;
    s32 var_r0;
    s32 var_r0_2;
    s32 var_r1;

    if (M2C_FIELD(arg0, u8 *, 0x8A) == 1) {
        M2C_FIELD(arg0, s32 *, 0x50) = (s32) M2C_FIELD(arg0, s32 *, 0x4C);
        if (M2C_FIELD(arg0, s32 *, 0x4C) != 0x1000) {
            var_r0 = func_02001280(arg0 + 0x20, arg0 + 0x2C);
            if (var_r0 <= 0) {
                var_r0 = 1;
            }
            var_r1 = func_02000fd0(var_r0, M2C_FIELD(arg0, s32 *, 0x5C));
            if (var_r1 <= 0) {
                var_r1 = 1;
            }
            var_r0_2 = func_02000fd0(0x800, var_r1);
            if (var_r0_2 <= 0) {
                var_r0_2 = 1;
            }
            M2C_FIELD(arg0, s32 *, 0x68) = 0x1000;
            M2C_FIELD(arg0, s32 *, 0x70) = var_r0_2;
            M2C_FIELD(arg0, s32 *, 0x80) = 0;
        }
        M2C_FIELD(arg0, u8 *, 0x8A) = (u8) (M2C_FIELD(arg0, u8 *, 0x8A) + 1);
    }
    temp_r5 = func_ov006_020c7570(arg0);
    temp_r0 = func_ov006_020c77d8(arg0);
    if ((temp_r5 != 0) && (temp_r0 != 0)) {
        M2C_FIELD(arg0, u8 *, 0x8A) = 0U;
    }
}
