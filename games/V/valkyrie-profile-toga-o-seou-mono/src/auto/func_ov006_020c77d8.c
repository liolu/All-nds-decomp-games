/* compiler: 2.0/sp2p2 */
#include "m2c.h"

extern u16 data_020b8258;

s32 func_ov006_020c77d8(void *arg0) {
    s32 temp_r2;
    s32 var_r2;
    s32 var_r5;
    s32 var_r6;
    s32 var_r7;
    s32 var_r7_2;

    if (M2C_FIELD(arg0, s32 *, 0x80) == 2) {
        return 1;
    }
    if (M2C_FIELD(arg0, s32 *, 0x80) == 0) {
        M2C_FIELD(arg0, s32 *, 0x6C) = 0;
        M2C_FIELD(arg0, s32 *, 0x80) = 1;
    }
    var_r5 = 0;
loop_5:
    var_r7 = M2C_FIELD(arg0, s32 *, 0x68) - M2C_FIELD(arg0, s32 *, 0x4C);
    if (var_r7 >= 0) {
        var_r6 = 0;
    } else {
        var_r7 = 0 - var_r7;
        var_r6 = 1;
    }
    if (var_r7 < 0x80) {
        M2C_FIELD(arg0, s32 *, 0x4C) = M2C_FIELD(arg0, s32 *, 0x68);
        M2C_FIELD(arg0, s32 *, 0x80) = 2;
        return 1;
    }
    if (var_r5 != data_020b8258) {
        var_r2 = 0;
        do {
            var_r2 += 8;
            var_r7 -= var_r2;
        } while (var_r7 > 0);
        var_r7_2 = M2C_FIELD(arg0, s32 *, 0x6C);
        temp_r2  = var_r2 - 8;
        if (var_r7_2 < temp_r2) {
            var_r7_2 += 8;
            if (var_r7_2 > M2C_FIELD(arg0, s32 *, 0x70)) {
                var_r7_2 = M2C_FIELD(arg0, s32 *, 0x70);
            }
        } else if (var_r7_2 > temp_r2) {
            var_r7_2 -= 8;
            if (var_r7_2 < 0x10) {
                var_r7_2 = 0x10;
            }
        }
        M2C_FIELD(arg0, s32 *, 0x6C) = var_r7_2;
        if (var_r6 != 0) {
            var_r7_2 = 0 - var_r7_2;
        }
        var_r5 += 1;
        M2C_FIELD(arg0, s32 *, 0x4C) = (s32) (M2C_FIELD(arg0, s32 *, 0x4C) + var_r7_2);
        goto loop_5;
    }
    return 0;
}
