#include "m2c.h"

s32 func_02009920();
s32 func_0200a060();
s32 func_020b821c();
s32 func_ov022_021fd620();
void func_0200a2f0();
s32 func_020097f0();            /* extern */
s32 func_02009960();                       /* extern */
M2C_UNK func_0200a3f0(); /* extern */
f32 func_0202583c();
f32 func_02025860();
M2C_UNK func_020264d8();             /* extern */
M2C_UNK func_ov022_021fd6c4(); /* extern */
extern M2C_UNK data_020fd85a;
extern M2C_UNK data_020fdc60;
extern M2C_UNK data_ov022_02201f00;
extern M2C_UNK data_ov022_02202060;
extern M2C_UNK data_ov022_02202080;

s32 func_ov022_021fd388(void *arg0) {
    f32 temp_r4_3;
    s16 temp_r4;
    s16 temp_r4_2;
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r1;
    s32 temp_r2;
    f32 temp_r5;
    s32 var_r0;

    temp_r4   = (s16) func_02009920(&data_020fd85a);
    temp_r4_2 = 0xFF - func_02009960(&data_020fd85a);
    temp_r5   = func_0202583c(arg0 + 0xC, temp_r4);
    temp_r4_3 = M2C_FIELD(&data_ov022_02201f00, f32 *, 0) + func_02025860(arg0 + 0xC, temp_r4_2);
    if (M2C_FIELD(arg0, u8 *, 0x301) == 0) {
        if (func_020097f0(&data_020fd85a, &data_ov022_02202080) != 0) {
            M2C_FIELD(arg0, u8 *, 0x301)  = 1U;
            M2C_FIELD(arg0, s32 *, 0x30C) = (s32) ((128.0f * (temp_r5 + M2C_FIELD(&data_ov022_02202060, f32 *, 4))) /
                                                   M2C_FIELD(&data_ov022_02201f00, f32 *, 0xC));
            M2C_FIELD(arg0, s32 *, 0x310) = (s32) ((160.0f * (temp_r4_3 + M2C_FIELD(&data_ov022_02202060, f32 *, 0))) /
                                                   M2C_FIELD(&data_ov022_02201f00, f32 *, 4));
            func_0200a060(&data_020fdc60, 0, 0x2C);
        }
    } else if (func_020097f0(&data_020fd85a, &data_ov022_02202080) != 0) {
        temp_r0   = (s32) ((128.0f * (temp_r5 + M2C_FIELD(&data_ov022_02202060, f32 *, 4))) /
                         M2C_FIELD(&data_ov022_02201f00, f32 *, 0xC));
        temp_r0_2 = (s32) ((160.0f * (temp_r4_3 + M2C_FIELD(&data_ov022_02202060, f32 *, 0))) /
                           M2C_FIELD(&data_ov022_02201f00, f32 *, 4));
        func_ov022_021fd6c4(arg0, M2C_FIELD(arg0, s32 *, 0x30C), M2C_FIELD(arg0, s32 *, 0x310), temp_r0, temp_r0_2);
        if ((func_020b821c(0x2C, 0) == 0) && (func_020b821c(0x2C, 1) == 0)) {
            func_0200a060(&data_020fdc60, 1, 0x2C);
        }
        temp_r2 = temp_r0_2 - M2C_FIELD(arg0, s32 *, 0x310);
        temp_r1 = temp_r0 - M2C_FIELD(arg0, s32 *, 0x30C);
        var_r0  = (temp_r1 * temp_r1) + (temp_r2 * temp_r2);
        if (var_r0 > 0x7F) {
            var_r0 = 0x7F;
        }
        func_0200a3f0(&data_020fdc60, 1, (s16) var_r0, 5, 0x2C);
        M2C_FIELD(arg0, s32 *, 0x30C) = temp_r0;
        M2C_FIELD(arg0, s32 *, 0x310) = temp_r0_2;
    } else {
        M2C_FIELD(arg0, u8 *, 0x301) = 0U;
        if (func_ov022_021fd620(arg0) != 0) {
            M2C_FIELD(arg0, s16 *, 0x2A8) = 5;
            M2C_FIELD(arg0, s16 *, 0x2AC) = 2;
            M2C_FIELD(arg0, s16 *, 0x2AA) = 0;
            func_020264d8(arg0 + 0xC, -1);
        }
        func_0200a2f0(&data_020fdc60, 0, 5, 0x2C);
        func_0200a2f0(&data_020fdc60, 1, 5, 0x2C);
    }
    return 0;
}
