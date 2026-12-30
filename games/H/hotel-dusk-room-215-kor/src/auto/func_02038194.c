#include "m2c.h"

void func_0209c44c();
s32 func_0209bfb0();
void func_02098fa8();
void func_02098a60();
void func_0201aabc();
s32 func_0201aa04();
void func_0208ad44();
void func_020062e0();
void func_02099f64();
extern M2C_UNK data_020fdd80;
extern M2C_UNK data_020fde48;
extern M2C_UNK data_02101f88;
extern M2C_UNK data_02104afc;
extern M2C_UNK data_021105f8;

s32 func_02038194(void *arg0) {
    s32 var_r6;
    s32 temp_r0;
    s32 temp_r0_2;
    s32 var_r4;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0x38);
    var_r4  = 0;
    if (temp_r0 == 0) {
        if (M2C_FIELD(arg0, s32 *, 0x2C) != 0) {
            func_0209c44c(arg0 + 4);
            M2C_FIELD(arg0, s32 *, 0x2C) = 0;
        }
        if (M2C_FIELD(arg0, s32 *, 0x30) == 0x94) {
            temp_r0_2 = func_0209bfb0(arg0 + 4);
            if (temp_r0_2 == 0xFF) {
                var_r4 = 2;
                func_02098fa8(&data_021105f8);
            } else if (temp_r0_2 > 0) {
                func_02098a60(&data_02104afc, (s32) (s16) temp_r0_2, 1);
                func_0201aabc(&data_020fdd80, 0);
                M2C_FIELD(arg0, s32 *, 0x38) = 1;
            }
        } else {
            var_r4                       = 1;
            M2C_FIELD(arg0, s32 *, 0x30) = (s32) M2C_FIELD(arg0, s32 *, 0x34);
        }
    } else if ((temp_r0 == 1) && (func_0201aa04(&data_020fdd80) != 0)) {
        M2C_FIELD(arg0, s32 *, 0x30) = 0x61;
        var_r4                       = 1;
        M2C_FIELD(arg0, s32 *, 0x2C) = 1;
        func_0208ad44(&data_02101f88, 0);
        func_020062e0(&data_020fde48);
        var_r6 = 0;
        do {
            func_02099f64(&data_021105f8, (s16) var_r6);
            var_r6 += 1;
        } while ((s32) var_r6 < 0x80);
    }
    return var_r4;
}
