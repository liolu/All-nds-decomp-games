#include "m2c.h"

s32 func_0204ba3c(void *arg0, s8 *arg1, s16 arg2, s8 arg3) {
    s32 var_ip;
    s8 *var_r1;
    s8 temp_r3;
    s8 temp_r3_2;
    s8 var_r3;
    u8 *var_ip_2;

    var_r1                      = arg1;
    M2C_FIELD(arg0, s8 *, 0xA2) = arg3;
    var_ip                      = 0;
    if ((var_r1 != NULL) && (M2C_FIELD(arg0, s16 *, 0x84) == 0)) {
        var_r3   = *var_r1;
        var_ip_2 = arg0 + 4;
        if (var_r3 != 0) {
            do {
                var_r1 += 1;
                if ((u8) var_r3 & 0x80) {
                    M2C_FIELD(var_ip_2, u8 *, 0) = (u8) var_r3;
                    temp_r3                      = *var_r1;
                    var_r1 += 1;
                    M2C_FIELD(var_ip_2, s8 *, 1) = temp_r3;
                    var_ip_2 += 2;
                } else if ((u8) var_r3 != 0x25) {
                    M2C_FIELD(var_ip_2, u8 *, 0) = (u8) var_r3;
                    var_ip_2 += 1;
                } else {
                    temp_r3_2 = *var_r1;
                    switch ((s32) temp_r3_2) {      /* irregular */
                        case 0x63:
                            var_r1 += 2;
                            break;
                        case 0x77:
                            var_r1 += 2;
                            break;
                        case 0x70:
                            var_r1 += 8;
                            break;
                        case 0x6E:
                            var_r1 += 2;
                            break;
                        case 0x64:
                            var_r1 += 2;
                            break;
                        case 0x62:
                            var_r1 += 6;
                            break;
                        case 0x21:
                            var_r1 += 1;
                            break;
                        default:
                            M2C_FIELD(var_ip_2, u8 *, 0) = (u8) var_r3;
                            var_ip_2 += 1;
                            break;
                    }
                }
                var_r3 = *var_r1;
            } while (var_r3 != 0);
        }
        *var_ip_2                    = 0;
        M2C_FIELD(arg0, s32 *, 0x88) = 0x3FC00000;
        var_ip                       = 1;
        M2C_FIELD(arg0, s16 *, 0x84) = 1;
        M2C_FIELD(arg0, s16 *, 0x9C) = arg2;
    }
    return var_ip;
}
