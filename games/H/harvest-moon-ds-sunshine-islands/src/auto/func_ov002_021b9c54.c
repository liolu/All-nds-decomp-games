#include "m2c.h"

s32 func_02029168();                         /* extern */
M2C_UNK func_0203357c();           /* extern */
s32 func_0203366c();                        /* extern */
M2C_UNK func_0203375c();           /* extern */
M2C_UNK func_ov002_021b89b8();           /* extern */
s32 func_ov002_021b89e4();                    /* extern */
M2C_UNK func_ov002_021b8a0c();                /* extern */
M2C_UNK func_ov002_021b9af8();                /* extern */
s16 *func_ov002_021baa48();                      /* extern */
s32 func_ov002_021baae8();         /* extern */
M2C_UNK func_ov002_021badd8();                      /* extern */
extern s32 data_020f57c0;

void func_ov002_021b9c54(void *arg0) {
    s32 temp_r6;
    s32 var_r5;
    s32 var_r5_2;
    u32 temp_r0;

    temp_r6 = data_020f57c0;
    func_0203375c(temp_r6, 0x336, 5);
    var_r5  = 0;
    temp_r0 = *func_ov002_021baa48(M2C_FIELD(arg0, s32 *, 0x50)) - 0x198;
    switch (temp_r0) {
        default:
            break;
        case 2:
            if (func_0203366c(temp_r6, 0x292) == 0) {
                func_0203357c(temp_r6, 0x292, 1);
            }
            break;
        case 3:
            if (func_0203366c(temp_r6, 0x293) == 0) {
                func_0203357c(temp_r6, 0x293, 1);
            }
            break;
        case 5:
            if (func_0203366c(temp_r6, 0x294) == 0) {
                func_0203357c(temp_r6, 0x294, 1);
            }
            break;
        case 6:
            if (func_0203366c(temp_r6, 0x295) == 0) {
                func_0203357c(temp_r6, 0x295, 1);
            }
            break;
        case 8:
            if (func_0203366c(temp_r6, 0x296) == 0) {
                func_0203357c(temp_r6, 0x296, 1);
            }
            break;
        case 9:
            if (func_0203366c(temp_r6, 0x297) == 0) {
                func_0203357c(temp_r6, 0x297, 1);
            }
            break;
        case 11:
            if (func_0203366c(temp_r6, 0x298) == 0) {
                func_0203357c(temp_r6, 0x298, 1);
            }
            break;
        case 12:
            if (func_0203366c(temp_r6, 0x299) == 0) {
                func_0203357c(temp_r6, 0x299, 1);
            }
            break;
        case 17:
            if (func_0203366c(temp_r6, 0x29A) == 0) {
                func_0203357c(temp_r6, 0x29A, 1);
            }
            break;
        case 18:
            if (func_0203366c(temp_r6, 0x29B) == 0) {
                func_0203357c(temp_r6, 0x29B, 1);
            }
            break;
        case 20:
            if (func_0203366c(temp_r6, 0x29C) == 0) {
                func_0203357c(temp_r6, 0x29C, 1);
            }
            break;
        case 21:
            if (func_0203366c(temp_r6, 0x29D) == 0) {
                func_0203357c(temp_r6, 0x29D, 1);
            }
            break;
        case 23:
            if (func_0203366c(temp_r6, 0x29E) == 0) {
                func_0203357c(temp_r6, 0x29E, 1);
            }
            break;
        case 24:
            if (func_0203366c(temp_r6, 0x29F) == 0) {
                func_0203357c(temp_r6, 0x29F, 1);
            }
            break;
        case 25:
            if (func_0203366c(temp_r6, 0x2A0) == 0) {
                func_0203357c(temp_r6, 0x2A0, 1);
            }
            break;
        case 0:
            var_r5 = 1;
            break;
    }
    if (var_r5 == 0) {
        return;
    }
    M2C_FIELD(arg0, s32 *, 0x50) = 0;
    func_ov002_021b9af8(arg0);
    func_ov002_021b8a0c(arg0);
    func_ov002_021badd8();
    var_r5_2 = func_02029168(0x24);
    if (var_r5_2 != 0) {
        var_r5_2 = func_ov002_021baae8(var_r5_2, 6, func_ov002_021b89e4(arg0));
    }
    func_ov002_021b89b8(arg0, var_r5_2);
}
