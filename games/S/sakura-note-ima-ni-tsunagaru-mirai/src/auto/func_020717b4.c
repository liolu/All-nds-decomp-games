#include "m2c.h"

s32 func_02070fa0();                     /* extern */

void func_020717b4(void *arg0, s32 arg1, s32 *arg2, s32 *arg3) {
    s32 var_r6;
    s32 var_r7;
    u32 temp_ip;
    u8 temp_r2;

    temp_ip = M2C_FIELD(arg0, u32 *, 0x60);
    var_r7  = 0;
    temp_r2 = M2C_FIELD(((arg1 * 0x18) + M2C_FIELD(arg0, s32 *, 0x2F0)), u8 *, 3);
    var_r6  = 0;
    switch (temp_ip) {
        default:
            break;
        case 0:
            var_r6 = temp_r2 + 3;
            if (temp_r2 != 0) {
                var_r7 = arg1 + 0x13;
            } else {
                var_r7 = func_02070fa0(arg0, 0) + 0x13;
            }
            break;
        case 1:
            var_r6 = temp_r2 + 7;
            if (temp_r2 != 0) {
                var_r7 = arg1 + 0x33;
            } else {
                var_r7 = func_02070fa0(arg0, 1) + 0x33;
            }
            break;
        case 2:
            var_r6 = temp_r2 + 0xB;
            if (temp_r2 != 0) {
                var_r7 = arg1 + 0x53;
            } else {
                var_r7 = func_02070fa0(arg0, 2) + 0x53;
            }
            break;
        case 3:
            var_r6 = temp_r2 + 0xF;
            if (temp_r2 != 0) {
                var_r7 = arg1 + 0x73;
            } else {
                var_r7 = func_02070fa0(arg0, 3) + 0x73;
            }
            break;
    }
    *arg2 = var_r6;
    *arg3 = var_r7;
}
