#include "m2c.h"

s32 func_020098f8();
s32 func_0200a038();
s32 func_020b928c();
s32 func_ov022_021fe128();
void func_0200a300();
s32 func_020097c8();            /* extern */
s32 func_02009938();                       /* extern */
M2C_UNK func_0200a400(); /* extern */
f32 func_020261e4();
f32 func_02026208();
M2C_UNK func_02026ed4();             /* extern */
M2C_UNK func_ov022_021fe1cc(); /* extern */
extern M2C_UNK data_020fdc9a;
extern M2C_UNK data_020fe0a0;
extern M2C_UNK data_ov022_02202a00;
extern M2C_UNK data_ov022_02202b00;
extern M2C_UNK data_ov022_02202b20;

s32 func_ov022_021fde90(void *arg0) {
    f32 temp_r4_3;
    s16 temp_r4;
    s16 temp_r4_2;
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r1;
    s32 temp_r2;
    f32 temp_r5;
    s32 var_r0;

    temp_r4   = (s16) func_020098f8(&data_020fdc9a);
    temp_r4_2 = 0xFF - func_02009938(&data_020fdc9a);
    temp_r5   = func_020261e4(arg0 + 0xC, temp_r4);
    temp_r4_3 = M2C_FIELD(&data_ov022_02202a00, f32 *, 0) + func_02026208(arg0 + 0xC, temp_r4_2);
    if (M2C_FIELD(arg0, u8 *, 0x301) == 0) {
        if (func_020097c8(&data_020fdc9a, &data_ov022_02202b20) != 0) {
            M2C_FIELD(arg0, u8 *, 0x301)  = 1U;
            M2C_FIELD(arg0, s32 *, 0x30C) = (s32) ((128.0f * (temp_r5 + M2C_FIELD(&data_ov022_02202b00, f32 *, 4))) /
                                                   M2C_FIELD(&data_ov022_02202a00, f32 *, 0xC));
            M2C_FIELD(arg0, s32 *, 0x310) = (s32) ((160.0f * (temp_r4_3 + M2C_FIELD(&data_ov022_02202b00, f32 *, 0))) /
                                                   M2C_FIELD(&data_ov022_02202a00, f32 *, 4));
            func_0200a038(&data_020fe0a0, 0, 0x2C);
        }
    } else if (func_020097c8(&data_020fdc9a, &data_ov022_02202b20) != 0) {
        temp_r0   = (s32) ((128.0f * (temp_r5 + M2C_FIELD(&data_ov022_02202b00, f32 *, 4))) /
                         M2C_FIELD(&data_ov022_02202a00, f32 *, 0xC));
        temp_r0_2 = (s32) ((160.0f * (temp_r4_3 + M2C_FIELD(&data_ov022_02202b00, f32 *, 0))) /
                           M2C_FIELD(&data_ov022_02202a00, f32 *, 4));
        func_ov022_021fe1cc(arg0, M2C_FIELD(arg0, s32 *, 0x30C), M2C_FIELD(arg0, s32 *, 0x310), temp_r0, temp_r0_2);
        if ((func_020b928c(0x2C, 0) == 0) && (func_020b928c(0x2C, 1) == 0)) {
            func_0200a038(&data_020fe0a0, 1, 0x2C);
        }
        temp_r2 = temp_r0_2 - M2C_FIELD(arg0, s32 *, 0x310);
        temp_r1 = temp_r0 - M2C_FIELD(arg0, s32 *, 0x30C);
        var_r0  = (temp_r1 * temp_r1) + (temp_r2 * temp_r2);
        if (var_r0 > 0x7F) {
            var_r0 = 0x7F;
        }
        func_0200a400(&data_020fe0a0, 1, (s16) var_r0, 5, 0x2C);
        M2C_FIELD(arg0, s32 *, 0x30C) = temp_r0;
        M2C_FIELD(arg0, s32 *, 0x310) = temp_r0_2;
    } else {
        M2C_FIELD(arg0, u8 *, 0x301) = 0U;
        if (func_ov022_021fe128(arg0) != 0) {
            M2C_FIELD(arg0, s16 *, 0x2A8) = 5;
            M2C_FIELD(arg0, s16 *, 0x2AC) = 2;
            M2C_FIELD(arg0, s16 *, 0x2AA) = 0;
            func_02026ed4(arg0 + 0xC, -1);
        }
        func_0200a300(&data_020fe0a0, 0, 5, 0x2C);
        func_0200a300(&data_020fe0a0, 1, 5, 0x2C);
    }
    return 0;
}
