#include "m2c.h"

void func_0209a9a4();
s32 func_0209a508();
void func_02097544();
void func_0209714c();
void func_0201a4c0();
s32 func_0201a408();
void func_0208a028();
void func_02006308();
void func_020984e4();
extern M2C_UNK data_020fd940;
extern M2C_UNK data_020fda08;
extern M2C_UNK data_02101b44;
extern M2C_UNK data_021046b8;
extern M2C_UNK data_0211018c;

s32 func_02037bb0(void *arg0) {
    s32 var_r6;
    s32 temp_r0;
    s32 temp_r0_2;
    s32 var_r4;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0x38);
    var_r4  = 0;
    if (temp_r0 == 0) {
        if (M2C_FIELD(arg0, s32 *, 0x2C) != 0) {
            func_0209a9a4(arg0 + 4);
            M2C_FIELD(arg0, s32 *, 0x2C) = 0;
        }
        if (M2C_FIELD(arg0, s32 *, 0x30) == 0x93) {
            temp_r0_2 = func_0209a508(arg0 + 4);
            if (temp_r0_2 == 0xFF) {
                var_r4 = 2;
                func_02097544(&data_0211018c);
            } else if (temp_r0_2 > 0) {
                func_0209714c(&data_021046b8, (s32) (s16) temp_r0_2, 1);
                func_0201a4c0(&data_020fd940, 0);
                M2C_FIELD(arg0, s32 *, 0x38) = 1;
            }
        } else {
            var_r4                       = 1;
            M2C_FIELD(arg0, s32 *, 0x30) = (s32) M2C_FIELD(arg0, s32 *, 0x34);
        }
    } else if ((temp_r0 == 1) && (func_0201a408(&data_020fd940) != 0)) {
        M2C_FIELD(arg0, s32 *, 0x30) = 0x61;
        var_r4                       = 1;
        M2C_FIELD(arg0, s32 *, 0x2C) = 1;
        func_0208a028(&data_02101b44, 0);
        func_02006308(&data_020fda08);
        var_r6 = 0;
        do {
            func_020984e4(&data_0211018c, (s16) var_r6);
            var_r6 += 1;
        } while ((s32) var_r6 < 0x80);
    }
    return var_r4;
}
