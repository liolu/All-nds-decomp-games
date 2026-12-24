/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
s32 func_02143468(...);
s32 func_02111960(...);
void func_0211b8f8(...);
s32 func_02111280(...);
s32 func_0211132c(...);
extern M2C_UNK data_0216dadc;
extern M2C_UNK data_0216db80;
extern M2C_UNK data_0216db8c;
extern M2C_UNK data_0216dc0c;
extern M2C_UNK data_0216dc24;
extern M2C_UNK data_0216dc38;
extern M2C_UNK data_0216dc4c;
extern M2C_UNK data_0216dc60;

s32 func_021150b4(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 *arg4) {
    s32 sp14;
    s32 sp10;
    s32 spC;
    s32 sp8;
    s32 sp4;
    s32 sp0;
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r1;
    s32 var_r4;
    s32 var_r5;
    s32 var_r7;

    sp4 = (s32) (arg1);
    sp0 = (s32) (arg0);
    sp8 = (s32) (arg2);
    spC = (s32) (arg3);
    if (sp4 == -1) {
        func_02143468((s32) &data_0216dc0c, (s32) &data_0216db80, (s32) &data_0216dadc, 0x1B3);
    }
    if (sp8 == 0) {
        func_02143468((s32) &data_0216dc24, (s32) &data_0216db80, (s32) &data_0216dadc, 0x1B4);
    }
    if (spC == 0) {
        func_02143468((s32) &data_0216dc38, (s32) &data_0216db80, (s32) &data_0216dadc, 0x1B5);
    }
    if (arg4 == NULL) {
        func_02143468((s32) &data_0216dc4c, (s32) &data_0216db80, (s32) &data_0216dadc, 0x1B6);
    }
    var_r4 = (s32) (M2C_FIELD(sp8, s32 *, 0));
    var_r5 = (s32) (M2C_FIELD(sp8, s32 *, 8));
    var_r7 = (s32) (M2C_FIELD(sp8, s32 *, 4));
    sp14   = (s32) (0);
    sp10   = (s32) (0);
loop_9:
    temp_r1 = (s32) (var_r5 + 0x800);
    if (temp_r1 > var_r7) {
        var_r7 = (s32) (temp_r1);
        var_r4 = (s32) (func_02111960(var_r4, temp_r1 + 1));
        if (var_r4 == 0) {
            func_0211b8f8(sp0, (s32) &data_0216db8c);
            return (s32) (1);
        }
        M2C_FIELD(sp8, s32 *, 4) = (s32) (var_r7);
        M2C_FIELD(sp8, s32 *, 0) = (s32) (var_r4);
        goto block_13;
    }
block_13:
    temp_r0 = (s32) (func_02111280(sp4, var_r4 + var_r5, var_r7 - var_r5, 0));
    if (temp_r0 == -1) {
        temp_r0_2 = (s32) (func_0211132c(sp4));
        if ((temp_r0_2 != -6) && (temp_r0_2 != -0x1A) && (temp_r0_2 != -0x4C)) {
            func_0211b8f8(sp0, (s32) &data_0216dc60);
            return (s32) (3);
        }
        goto block_21;
    }
    if (temp_r0 == 0) {
        sp10 = (s32) (1);
    } else {
        var_r5 += temp_r0;
        sp14 += temp_r0;
    }
block_21:
    *(s8 *) ((s8 *) var_r4 + var_r5) = 0;
    if ((temp_r0 < 0) || (sp10 != 0) || (sp14 >= 0x20000)) {
        M2C_FIELD(sp8, s32 *, 0) = (s32) (var_r4);
        M2C_FIELD(sp8, s32 *, 8) = (s32) (var_r5);
        M2C_FIELD(sp8, s32 *, 4) = (s32) (var_r7);
        *(M2C_UNK *) spC         = sp14;
        *arg4                    = sp10;
        return (s32) (0);
    }
    goto loop_9;
}
}
