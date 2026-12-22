/* compiler: 1.2/sp4 */
#include "m2c.h"

s32 func_02061bac();                                /* extern */
u32 func_02062d60();                                /* extern */
u32 func_020637ec();                                /* extern */
s32 func_02064be4();                                /* extern */
u32 func_02066244();                                /* extern */
u32 func_02066308();                                /* extern */
u32 func_020665f4();                                /* extern */
u32 func_0206729c();                                /* extern */
u32 func_02068038();                                /* extern */
s32 func_02069038();                                /* extern */
s32 func_020694b0();                                /* extern */
s32 func_0206978c();                                /* extern */
u32 func_020699b4();                                /* extern */
extern void *data_020e06b8;

void func_020628bc(void) {
    s32 temp_r0;
    u32 temp_r1;
    u32 var_r0;

    var_r0  = 0xFFDC;
    temp_r1 = M2C_FIELD(data_020e06b8, u32 *, 4);
    switch (temp_r1) {
        default:
            break;
        case 0x3E:
            var_r0 = func_02062d60();
            if (var_r0 == 1) {
                M2C_FIELD(data_020e06b8, u32 *, 4) = 1U;
            }
            break;
        case 0x1:
            var_r0 = func_020637ec();
            break;
        case 0x6:
        case 0x7:
        case 0x8:
        case 0x9:
            var_r0 = func_02068038();
            break;
        case 0xC:
            if (func_02064be4() != 3) {
                var_r0 = 0xFFDC;
            } else {
                var_r0 = 1;
            }
            break;
        case 0xB:
            if (func_02061bac() != 3) {
                var_r0 = 0xFFDC;
            } else {
                var_r0 = 1;
            }
            break;
        case 0xD:
            if (func_02069038() != 3) {
                var_r0 = 0xFFDC;
            } else {
                var_r0 = 1;
            }
            break;
        case 0xE:
            if (func_020694b0() != 3) {
                var_r0 = 0xFFDC;
            } else {
                var_r0 = 1;
            }
            break;
        case 0xF:
            temp_r0 = func_0206978c();
            if (temp_r0 == 3) {
                var_r0 = 5;
            } else if (temp_r0 == 2) {
                var_r0 = 1;
            } else {
                var_r0 = 0xFFDC;
            }
            break;
        case 0x21:
        case 0x22:
            var_r0 = func_0206729c();
            break;
        case 0xA:
            var_r0 = func_02066244();
            break;
        case 0x24:
        case 0x25:
        case 0x26:
        case 0x27:
        case 0x28:
            var_r0 = func_02066308();
            break;
        case 0x29:
        case 0x2A:
        case 0x2B:
        case 0x2C:
        case 0x2D:
        case 0x2E:
            var_r0 = func_020665f4();
            break;
        case 0x10:
            var_r0 = func_020699b4();
            break;
    }
    if (var_r0 != 0xFFDC) {
        M2C_FIELD(data_020e06b8, u32 *, 4) = var_r0;
    }
}
