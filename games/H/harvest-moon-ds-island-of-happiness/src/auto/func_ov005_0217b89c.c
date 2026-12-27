#include "m2c.h"

extern u8 data_02107c28;
extern u16 data_02107c30;
extern u16 data_02107c34;

s32 func_ov005_0217b89c(void *arg0, void *arg1, s32 arg2, s32 arg3) {
    s16 temp_r5;
    s16 temp_r5_2;
    s32 temp_r2;
    s32 var_ip;
    s32 var_r1;
    s32 var_r2;
    void *var_r1_2;

    var_r1_2 = arg1;
    var_r2   = arg2;
    var_ip   = -1;
    if (var_r2 < arg3) {
        do {
            temp_r5 = M2C_FIELD(var_r1_2, s16 *, 0);
            if (((s32) data_02107c34 >= (s32) temp_r5) &&
                ((s32) data_02107c34 < (s32) (temp_r5 + M2C_FIELD(var_r1_2, s16 *, 4)))) {
                temp_r5_2 = M2C_FIELD(var_r1_2, s16 *, 2);
                if (((s32) data_02107c30 >= (s32) temp_r5_2) &&
                    ((s32) data_02107c30 < (s32) (temp_r5_2 + M2C_FIELD(var_r1_2, s16 *, 6))) && (var_ip == -1)) {
                    var_ip = var_r2;
                }
            }
            var_r2 += 1;
            var_r1_2 += 8;
        } while (var_r2 < arg3);
    }
    if (data_02107c28 & 8) {
        if (var_ip == -1) {
            var_r1 = -2;
        } else {
            M2C_FIELD(arg0, s32 *, 0x7B0) = var_ip;
            M2C_FIELD(arg0, s32 *, 0x7B4) = 1;
            var_r1                        = M2C_FIELD(arg0, s32 *, 0x7B0);
        }
    } else if (data_02107c28 & 0x10) {
        temp_r2 = M2C_FIELD(arg0, s32 *, 0x7B0);
        if ((temp_r2 == var_ip) && (temp_r2 != -1)) {
            M2C_FIELD(arg0, s32 *, 0x7B4) = 2;
            var_r1                        = M2C_FIELD(arg0, s32 *, 0x7B0);
        } else {
            M2C_FIELD(arg0, s32 *, 0x7B4) = 4;
            M2C_FIELD(arg0, s32 *, 0x7B0) = -1;
            var_r1                        = -2;
        }
    } else if (data_02107c28 & 0x20) {
        if (M2C_FIELD(arg0, s32 *, 0x7B4) == 2) {
            M2C_FIELD(arg0, s32 *, 0x7B4) = 3;
            var_r1                        = M2C_FIELD(arg0, s32 *, 0x7B0);
        } else {
            M2C_FIELD(arg0, s32 *, 0x7B4) = 0;
            var_r1                        = -1;
            M2C_FIELD(arg0, s32 *, 0x7B0) = -1;
        }
    } else {
        M2C_FIELD(arg0, s32 *, 0x7B4) = 0;
        var_r1                        = -1;
    }
    return var_r1;
}
