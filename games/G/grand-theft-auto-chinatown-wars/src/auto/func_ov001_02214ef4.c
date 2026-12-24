/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_ov001_022157c4();
s32 func_ov001_02214c60();
s32 func_ov001_02206f40();
s32 func_ov001_0221463c();
void func_02130090();
extern s32 data_ov001_0221b2c8;
extern s32 data_ov001_0221b2d0;
extern s32 data_ov001_0221d960;

void func_ov001_02214ef4(void) {
    s32 *var_r4;
    s32 *var_r4_2;
    s32 temp_r0;
    s32 var_r5;
    s32 var_r5_2;
    s32 var_r6;
    s32 var_r6_2;
    s32 var_r7;
    s32 var_r7_2;

    temp_r0                                      = func_ov001_022157c4(0x680, 4);
    data_ov001_0221d960                          = temp_r0;
    M2C_FIELD(data_ov001_0221d960, s32 *, 0x670) = func_ov001_02214c60(0x20, temp_r0 + 0x10, 0x30);
    if (func_ov001_02206f40() == 6) {
        var_r7 = 0;
        var_r4 = &data_ov001_0221b2c8;
        var_r5 = 0;
        var_r6 = 0;
        do {
            M2C_FIELD((data_ov001_0221d960 + var_r5), s32 *, 0x674) = func_ov001_0221463c(*var_r4, 0, 4);
            func_02130090(data_ov001_0221d960 + var_r6, M2C_FIELD((data_ov001_0221d960 + var_r5), s32 *, 0x674));
            var_r7 += 1;
            var_r4 = (s32 *) ((s8 *) var_r4 + 4);
            var_r5 += 4;
            var_r6 += 8;
        } while (var_r7 < 2);
        return;
    }
    var_r7_2 = 0;
    var_r4_2 = &data_ov001_0221b2d0;
    var_r5_2 = 0;
    var_r6_2 = 0;
    do {
        M2C_FIELD((data_ov001_0221d960 + var_r5_2), s32 *, 0x674) = func_ov001_0221463c(*var_r4_2, 0, 4);
        func_02130090(data_ov001_0221d960 + var_r6_2, M2C_FIELD((data_ov001_0221d960 + var_r5_2), s32 *, 0x674));
        var_r7_2 += 1;
        var_r4_2 = (s32 *) ((s8 *) var_r4_2 + 4);
        var_r5_2 += 4;
        var_r6_2 += 8;
    } while (var_r7_2 < 2);
}
