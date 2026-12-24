/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001968();        /* extern */
M2C_UNK func_02001970();              /* extern */
M2C_UNK func_02001c34(); /* extern */
M2C_UNK func_02002008();              /* extern */
M2C_UNK func_020a173c(); /* extern */
M2C_UNK func_020a6e68(); /* extern */
M2C_UNK func_ov000_021fd740();  /* extern */
M2C_UNK func_ov000_021fd8b0(); /* extern */
M2C_UNK func_ov000_021fe9dc();                /* extern */

void func_ov000_021fef5c(void *arg0) {
    M2C_UNK sp0;
    s32 sp84[3];
    s32 sp78[3];
    s32 sp6C[3];
    s32 sp60[3];
    s32 sp54[3];
    s32 sp48[3];
    s32 sp44[1];
    s32 sp40[1];
    s32 sp3C[1];
    s32 sp38[1];
    s32 sp34[1];
    s32 sp30[1];
    s32 sp2C[1];
    s32 sp28[1];
    s32 sp24[1];
    s32 sp20[1];
    s32 sp1C[1];
    s32 sp18[1];
    s32 sp14[1];
    s32 sp10[1];
    s32 spC[1];
    s32 sp8[1];
    s32 sp4;
    s32 temp_r0;
    void *var_r5;
    void *var_r7;
    void *var_r6;

    M2C_FIELD(arg0, s8 *, 0x1C) = 1;
    sp0                         = arg0;
    M2C_FIELD(arg0, s8 *, 0x1D) = 0;
    sp4                         = 0;
    if (M2C_FIELD(arg0, u8 *, 0x1E) != 0) {
        return;
    }
    if ((s32) M2C_FIELD(sp0, s32 *, 0x48) <= 0) {

    } else {
        var_r5 = sp0 + 0x90;
        var_r7 = sp0 + 0x20;
        var_r6 = sp0 + 0x30;
        do {
            func_02001970(sp44, 0x5800);
            func_02001968(sp28, sp44);
            func_02001968(sp2C, sp44);
            func_02001968(sp30, sp44);
            func_02001c34(sp6C, sp30, sp2C, sp28);
            func_02002008(sp34, 0);
            func_02002008(sp40, 0);
            func_02001970(sp38, 0x333);
            func_ov000_021fd8b0(sp3C, sp44, sp38);
            func_02001c34(sp78, sp40, sp3C, sp34);
            func_020a6e68(sp84, var_r5, sp78);
            func_020a173c(var_r7, sp84, sp6C);
            func_02001968(sp8, sp44);
            func_02001970(sp14, 0xB33);
            func_ov000_021fd8b0(sp18, sp44, sp14);
            func_02001970(spC, 0xB33);
            func_ov000_021fd8b0(sp10, sp44, spC);
            func_02001c34(sp48, sp18, sp10, sp8);
            func_02002008(sp1C, 0);
            func_02002008(sp24, 0);
            func_ov000_021fd740(sp20, sp44);
            func_02001c34(sp54, sp24, sp20, sp1C);
            func_020a6e68(sp60, var_r5, sp54);
            func_020a173c(var_r6, sp60, sp48);
            var_r5 += 8;
            temp_r0 = sp4 + 1;
            sp4     = temp_r0;
            var_r7 += 8;
            var_r6 += 8;
        } while (temp_r0 < (s32) M2C_FIELD(sp0, s32 *, 0x48));
    }
    func_ov000_021fe9dc(sp0);
}
