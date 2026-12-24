/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov001_021fe280();
s32 func_ov001_021fd740();
void func_ov001_021fe628();
s32 func_ov001_021fd850();
void func_ov001_021fd750();
void func_ov001_021ff86c();
extern s32 data_ov001_022198a4;
extern M2C_UNK data_ov001_0221b320;
extern s32 data_ov001_0221c100;
extern s32 data_ov001_0221c10c;

s32 func_ov001_021fd760(void *arg0) {
    s16 temp_r0;
    s16 temp_r0_2;
    s32 temp_r0_3;
    s32 temp_r4;
    s32 var_r1;
    u16 temp_r1;

    temp_r0 = M2C_FIELD(arg0, s16 *, 0x106);
    if ((temp_r0 == 0) || ((s32) temp_r0 < -1) || ((s32) M2C_FIELD(arg0, s16 *, 0x108) < -1) ||
        (temp_r0_2 = M2C_FIELD(arg0, s16 *, 0x10A), (temp_r0_2 == 0)) || ((s32) temp_r0_2 < -1) ||
        ((s32) M2C_FIELD(arg0, s16 *, 0x10C) < -1) || ((s32) M2C_FIELD(arg0, s16 *, 0x10E) < -1) ||
        (temp_r1 = M2C_FIELD(arg0, u16 *, 4), (temp_r1 == 0)) || ((u32) temp_r1 > 0x100U) ||
        (M2C_FIELD((arg0 + (temp_r1 - 1)), u8 *, 6) != 0)) {
        var_r1 = -1;
    } else {
        var_r1 = 0;
    }
    if ((data_ov001_0221c100 == 0) || (data_ov001_0221c10c == 0)) {
        var_r1 = -1;
    }
    if (var_r1 == -1) {
        M2C_FIELD(arg0, s8 *, 0x116) = 0xF;
        func_ov001_021fe280();
        return -1;
    }
    temp_r0_3                                    = func_ov001_021fd740(0x5F8);
    M2C_FIELD(&data_ov001_0221b320, s32 *, 0x14) = temp_r0_3;
    if (temp_r0_3 == 0) {
        M2C_FIELD(arg0, s8 *, 0x116) = 0xF;
        func_ov001_021fe280();
        return -1;
    }
    func_ov001_021fe628(-1);
    temp_r4 = func_ov001_021fd850((s32) arg0);
    func_ov001_021fd750(M2C_FIELD(&data_ov001_0221b320, s32 *, 0x14));
    func_ov001_021fe280();
    if (data_ov001_022198a4 != -1) {
        func_ov001_021ff86c(data_ov001_022198a4, -1);
    }
    return temp_r4;
}
