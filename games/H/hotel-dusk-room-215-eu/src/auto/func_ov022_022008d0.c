#include "m2c.h"

s32 func_020099b4();
s32 func_0200a0f4();
s32 func_020ba2c0();
s32 func_ov022_02200b68();
void func_0200a3b8();
s32 func_02009884();            /* extern */
s32 func_020099f4();                       /* extern */
M2C_UNK func_0200a4b8(); /* extern */
f32 func_02026840();
f32 func_02026864();
M2C_UNK func_02027530();             /* extern */
M2C_UNK func_ov022_02200c0c(); /* extern */
extern M2C_UNK data_02100d3a;
extern M2C_UNK data_02101140;
extern M2C_UNK data_ov022_02205440;
extern M2C_UNK data_ov022_022055a0;
extern M2C_UNK data_ov022_022055c0;

s32 func_ov022_022008d0(void *arg0) {
    f32 temp_r4_3;
    s16 temp_r4;
    s16 temp_r4_2;
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r1;
    s32 temp_r2;
    f32 temp_r5;
    s32 var_r0;

    temp_r4   = (s16) func_020099b4(&data_02100d3a);
    temp_r4_2 = 0xFF - func_020099f4(&data_02100d3a);
    temp_r5   = func_02026840(arg0 + 0xC, temp_r4);
    temp_r4_3 = M2C_FIELD(&data_ov022_02205440, f32 *, 0) + func_02026864(arg0 + 0xC, temp_r4_2);
    if (M2C_FIELD(arg0, u8 *, 0x301) == 0) {
        if (func_02009884(&data_02100d3a, &data_ov022_022055c0) != 0) {
            M2C_FIELD(arg0, u8 *, 0x301)  = 1U;
            M2C_FIELD(arg0, s32 *, 0x30C) = (s32) ((128.0f * (temp_r5 + M2C_FIELD(&data_ov022_022055a0, f32 *, 4))) /
                                                   M2C_FIELD(&data_ov022_02205440, f32 *, 0xC));
            M2C_FIELD(arg0, s32 *, 0x310) = (s32) ((160.0f * (temp_r4_3 + M2C_FIELD(&data_ov022_022055a0, f32 *, 0))) /
                                                   M2C_FIELD(&data_ov022_02205440, f32 *, 4));
            func_0200a0f4(&data_02101140, 0, 0x2C);
        }
    } else if (func_02009884(&data_02100d3a, &data_ov022_022055c0) != 0) {
        temp_r0   = (s32) ((128.0f * (temp_r5 + M2C_FIELD(&data_ov022_022055a0, f32 *, 4))) /
                         M2C_FIELD(&data_ov022_02205440, f32 *, 0xC));
        temp_r0_2 = (s32) ((160.0f * (temp_r4_3 + M2C_FIELD(&data_ov022_022055a0, f32 *, 0))) /
                           M2C_FIELD(&data_ov022_02205440, f32 *, 4));
        func_ov022_02200c0c(arg0, M2C_FIELD(arg0, s32 *, 0x30C), M2C_FIELD(arg0, s32 *, 0x310), temp_r0, temp_r0_2);
        if ((func_020ba2c0(0x2C, 0) == 0) && (func_020ba2c0(0x2C, 1) == 0)) {
            func_0200a0f4(&data_02101140, 1, 0x2C);
        }
        temp_r2 = temp_r0_2 - M2C_FIELD(arg0, s32 *, 0x310);
        temp_r1 = temp_r0 - M2C_FIELD(arg0, s32 *, 0x30C);
        var_r0  = (temp_r1 * temp_r1) + (temp_r2 * temp_r2);
        if (var_r0 > 0x7F) {
            var_r0 = 0x7F;
        }
        func_0200a4b8(&data_02101140, 1, (s16) var_r0, 5, 0x2C);
        M2C_FIELD(arg0, s32 *, 0x30C) = temp_r0;
        M2C_FIELD(arg0, s32 *, 0x310) = temp_r0_2;
    } else {
        M2C_FIELD(arg0, u8 *, 0x301) = 0U;
        if (func_ov022_02200b68(arg0) != 0) {
            M2C_FIELD(arg0, s16 *, 0x2A8) = 5;
            M2C_FIELD(arg0, s16 *, 0x2AC) = 2;
            M2C_FIELD(arg0, s16 *, 0x2AA) = 0;
            func_02027530(arg0 + 0xC, -1);
        }
        func_0200a3b8(&data_02101140, 0, 5, 0x2C);
        func_0200a3b8(&data_02101140, 1, 5, 0x2C);
    }
    return 0;
}
