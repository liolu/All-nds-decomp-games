/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_0200c420();
s32 _s32_div_f();
void func_ov168_02235e9c(void *arg0) {
    M2C_UNK sp0;
    s32 sp10;
    s32 spC;
    s32 sp8;
    M2C_UNK sp4;
    s32 temp_r0_3;
    s32 temp_r4;
    s32 var_r0;
    s32 temp_r0;
    s32 temp_r0_2;
    s32 var_r4;
    void *var_r5;

    sp0  = arg0;
    sp10 = 0;
    sp8  = 0;
    do {
        spC = 0;
        sp4 = sp0 + sp8;
    loop_2:
        var_r5 = sp4;
        var_r4 = 0;
    loop_3:
        func_0200c420(M2C_FIELD(var_r5, s32 *, 0x130), 0);
        var_r4 += 1;
        var_r5 += 4;
        if (var_r4 < 2) {
            goto loop_3;
        }
        sp4 += 0x50;
        temp_r0_2 = spC + 1;
        spC       = temp_r0_2;
        if (temp_r0_2 < 3) {
            goto loop_2;
        }
        sp8 += 8;
        temp_r0 = sp10 + 1;
        sp10    = temp_r0;
    } while (temp_r0 < 0xA);
    var_r0 = M2C_FIELD(sp0, s16 *, 0xC0);
    if ((s32) var_r0 < 0) {
        var_r0 += 0x10000;
    }
    temp_r4   = (s8) _s32_div_f(var_r0, 0x1999);
    temp_r0_3 = M2C_FIELD(sp0, s32 *, 0xA8);
    if (temp_r0_3 == 1) {
        func_0200c420(M2C_FIELD((sp0 + (temp_r4 * 8)), s32 *, 0x130), 1);
        return;
    } else if (temp_r0_3 == 2) {
        func_0200c420(M2C_FIELD((sp0 + (M2C_FIELD(sp0, u8 *, 0xB4) * 8)), s32 *, 0x134), 1);
        func_0200c420(M2C_FIELD((sp0 + (temp_r4 * 8)), s32 *, 0x180), 1);
        return;
    } else if (temp_r0_3 == 3) {
        func_0200c420(M2C_FIELD((sp0 + (M2C_FIELD(sp0, u8 *, 0xB4) * 8)), s32 *, 0x134), 1);
        func_0200c420(M2C_FIELD((sp0 + (M2C_FIELD(sp0, u8 *, 0xB5) * 8)), s32 *, 0x184), 1);
        func_0200c420(M2C_FIELD((sp0 + (temp_r4 * 8)), s32 *, 0x1D0), 1);
        return;
    } else if (temp_r0_3 == 4) {
        func_0200c420(M2C_FIELD((sp0 + (M2C_FIELD(sp0, u8 *, 0xB4) * 8)), s32 *, 0x134), 1);
        func_0200c420(M2C_FIELD((sp0 + (M2C_FIELD(sp0, u8 *, 0xB5) * 8)), s32 *, 0x184), 1);
        func_0200c420(M2C_FIELD((sp0 + (M2C_FIELD(sp0, u8 *, 0xB6) * 8)), s32 *, 0x1D4), 1);
        return;
    }
}
