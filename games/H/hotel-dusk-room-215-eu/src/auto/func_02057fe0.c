#include "m2c.h"

s32 func_020095e8();
s32 func_02009600();
s32 func_0200a0f4();
void func_0205860c();
s32 func_02009620();              /* extern */
M2C_UNK func_020581ec();                      /* extern */
M2C_UNK func_02059324();                 /* extern */
s32 func_020993fc();                  /* extern */
extern M2C_UNK data_02100d20;
extern M2C_UNK data_02101140;
extern M2C_UNK data_02113694;

s32 func_02057fe0(void *arg0) {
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
    if ((func_020095e8(&data_02100d20, 3) != 0) || (func_02009600(&data_02100d20, 3) != 0)) {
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
    } else if ((func_020095e8(&data_02100d20, 2) != 0) || (func_02009600(&data_02100d20, 2) != 0)) {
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
            func_02059324(arg0 + 0x2F0, func_020993fc(&data_02113694, M2C_FIELD(arg0, s16 *, 0x52E)));
            if (M2C_FIELD(arg0, s16 *, 0x52E) != temp_r5) {
                func_0200a0f4(&data_02101140, 1, 8);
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
                func_0205860c(arg0);
            }
        }
    }
    if (func_02009620(&data_02100d20, 8) != 0) {
        func_020581ec(arg0);
    }
    return var_r4;
}
