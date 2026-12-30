#include "m2c.h"

s32 func_02009908();
s32 func_0200a048();
s32 func_020b8508();
s32 func_ov022_021fd6a0();
void func_0200a30c();
s32 func_020097d8();            /* extern */
s32 func_02009948();                       /* extern */
M2C_UNK func_0200a40c(); /* extern */
f32 func_0202591c();
f32 func_02025940();
M2C_UNK func_020265b8();             /* extern */
M2C_UNK func_ov022_021fd744(); /* extern */
extern M2C_UNK data_020fdd5a;
extern M2C_UNK data_020fe160;
extern M2C_UNK data_ov022_02201f80;
extern M2C_UNK data_ov022_022020e0;
extern M2C_UNK data_ov022_02202100;

s32 func_ov022_021fd408(void *arg0) {
    f32 temp_r4_3;
    s16 temp_r4;
    s16 temp_r4_2;
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r1;
    s32 temp_r2;
    f32 temp_r5;
    s32 var_r0;

    temp_r4   = (s16) func_02009908(&data_020fdd5a);
    temp_r4_2 = 0xFF - func_02009948(&data_020fdd5a);
    temp_r5   = func_0202591c(arg0 + 0xC, temp_r4);
    temp_r4_3 = M2C_FIELD(&data_ov022_02201f80, f32 *, 0) + func_02025940(arg0 + 0xC, temp_r4_2);
    if (M2C_FIELD(arg0, u8 *, 0x301) == 0) {
        if (func_020097d8(&data_020fdd5a, &data_ov022_02202100) != 0) {
            M2C_FIELD(arg0, u8 *, 0x301)  = 1U;
            M2C_FIELD(arg0, s32 *, 0x30C) = (s32) ((128.0f * (temp_r5 + M2C_FIELD(&data_ov022_022020e0, f32 *, 4))) /
                                                   M2C_FIELD(&data_ov022_02201f80, f32 *, 0xC));
            M2C_FIELD(arg0, s32 *, 0x310) = (s32) ((160.0f * (temp_r4_3 + M2C_FIELD(&data_ov022_022020e0, f32 *, 0))) /
                                                   M2C_FIELD(&data_ov022_02201f80, f32 *, 4));
            func_0200a048(&data_020fe160, 0, 0x2C);
        }
    } else if (func_020097d8(&data_020fdd5a, &data_ov022_02202100) != 0) {
        temp_r0   = (s32) ((128.0f * (temp_r5 + M2C_FIELD(&data_ov022_022020e0, f32 *, 4))) /
                         M2C_FIELD(&data_ov022_02201f80, f32 *, 0xC));
        temp_r0_2 = (s32) ((160.0f * (temp_r4_3 + M2C_FIELD(&data_ov022_022020e0, f32 *, 0))) /
                           M2C_FIELD(&data_ov022_02201f80, f32 *, 4));
        func_ov022_021fd744(arg0, M2C_FIELD(arg0, s32 *, 0x30C), M2C_FIELD(arg0, s32 *, 0x310), temp_r0, temp_r0_2);
        if ((func_020b8508(0x2C, 0) == 0) && (func_020b8508(0x2C, 1) == 0)) {
            func_0200a048(&data_020fe160, 1, 0x2C);
        }
        temp_r2 = temp_r0_2 - M2C_FIELD(arg0, s32 *, 0x310);
        temp_r1 = temp_r0 - M2C_FIELD(arg0, s32 *, 0x30C);
        var_r0  = (temp_r1 * temp_r1) + (temp_r2 * temp_r2);
        if (var_r0 > 0x7F) {
            var_r0 = 0x7F;
        }
        func_0200a40c(&data_020fe160, 1, (s16) var_r0, 5, 0x2C);
        M2C_FIELD(arg0, s32 *, 0x30C) = temp_r0;
        M2C_FIELD(arg0, s32 *, 0x310) = temp_r0_2;
    } else {
        M2C_FIELD(arg0, u8 *, 0x301) = 0U;
        if (func_ov022_021fd6a0(arg0) != 0) {
            M2C_FIELD(arg0, s16 *, 0x2A8) = 5;
            M2C_FIELD(arg0, s16 *, 0x2AC) = 2;
            M2C_FIELD(arg0, s16 *, 0x2AA) = 0;
            func_020265b8(arg0 + 0xC, -1);
        }
        func_0200a30c(&data_020fe160, 0, 5, 0x2C);
        func_0200a30c(&data_020fe160, 1, 5, 0x2C);
    }
    return 0;
}
