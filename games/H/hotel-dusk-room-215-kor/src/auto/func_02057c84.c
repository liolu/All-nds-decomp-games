#include "m2c.h"

s32 func_0200952c();
s32 func_02009544();
s32 func_0200a038();
void func_020582b0();
s32 func_02009564();              /* extern */
M2C_UNK func_02057e90();                      /* extern */
M2C_UNK func_02058fc8();                 /* extern */
s32 func_02099360();                  /* extern */
extern M2C_UNK data_020fdc80;
extern M2C_UNK data_020fe0a0;
extern M2C_UNK data_021105f8;

s32 func_02057c84(void *arg0) {
    s32 temp_ip;
    f32 temp_r0;
    s32 temp_r1;
    s32 temp_r1_2;
    s32 temp_r2;
    s32 temp_r2_2;
    s32 temp_r3;
    s32 var_r4;
    f32 var_r5;
    s32 temp_r5;
    s32 var_r6;

    temp_r5 = M2C_FIELD(arg0, s16 *, 0x52E);
    var_r4  = 0;
    if ((func_0200952c(&data_020fdc80, 3) != 0) || (func_02009544(&data_020fdc80, 3) != 0)) {
        temp_r1 = M2C_FIELD(arg0, s16 *, 0x52E);
        if ((s32) temp_r1 < 0) {
            M2C_FIELD(arg0, s16 *, 0x52E) = 0;
        } else {
            M2C_FIELD(arg0, s16 *, 0x52E) = (s16) (temp_r1 - 1);
            if ((s32) M2C_FIELD(arg0, s16 *, 0x52E) < 0) {
                M2C_FIELD(arg0, s16 *, 0x52E) = 0;
            }
        }
        var_r4 = 1;
    } else if ((func_0200952c(&data_020fdc80, 2) != 0) || (func_02009544(&data_020fdc80, 2) != 0)) {
        temp_r1_2 = M2C_FIELD(arg0, s16 *, 0x52E);
        if ((s32) temp_r1_2 < 0) {
            M2C_FIELD(arg0, s16 *, 0x52E) = 0;
        } else {
            M2C_FIELD(arg0, s16 *, 0x52E) = (s16) (temp_r1_2 + 1);
            temp_r2                       = M2C_FIELD(arg0, s16 *, 0x52A);
            if ((s32) M2C_FIELD(arg0, s16 *, 0x52E) >= (s32) temp_r2) {
                M2C_FIELD(arg0, s16 *, 0x52E) = (s16) (temp_r2 - 1);
            }
        }
        var_r4 = 1;
    }
    if (var_r4 != 0) {
        temp_ip = M2C_FIELD(arg0, s16 *, 0x52E);
        if ((s32) temp_ip >= 0) {
            temp_r3   = temp_ip * 0x12;
            var_r6    = 0;
            temp_r2_2 = temp_r3 - M2C_FIELD(arg0, s16 *, 0x50E);
            if (temp_r2_2 < 0) {
                M2C_FIELD(arg0, s16 *, 0x50E) = temp_r3;
                var_r6                        = 1;
            } else if ((s32) (temp_r2_2 + 0x12) >= 0x6C) {
                M2C_FIELD(arg0, s16 *, 0x50E) = (s16) ((temp_ip - 5) * 0x12);
                var_r6                        = 1;
            }
            func_02058fc8(arg0 + 0x2F0, func_02099360(&data_021105f8, M2C_FIELD(arg0, s16 *, 0x52E)));
            if (M2C_FIELD(arg0, s16 *, 0x52E) != temp_r5) {
                func_0200a038(&data_020fe0a0, 1, 8);
            }
            if (var_r6 != 0) {
                if ((s32) M2C_FIELD(arg0, s16 *, 0x50E) < 0) {
                    M2C_FIELD(arg0, s16 *, 0x50E) = 0;
                }
                temp_r0 = (f32) M2C_FIELD(arg0, s16 *, 0x50E) / (f32) (M2C_FIELD(arg0, s16 *, 0x52C) * 0x12);
                var_r5  = temp_r0;
                if (temp_r0 < 0.0f) {
                    var_r5 = 0.0f;
                }
                if (var_r5 >= 1.0f) {
                    var_r5 = 1.0f;
                }
                M2C_FIELD(arg0, f32 *, 0x1C) = var_r5;
                func_020582b0(arg0);
            }
        }
    }
    if (func_02009564(&data_020fdc80, 8) != 0) {
        func_02057e90(arg0);
    }
    return var_r4;
}
