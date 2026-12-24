/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov009_02220ec0();
void func_020a3818();
void func_ov009_02220f08();
void func_020b01b8();
void func_ov009_02220f80();
void func_ov009_02220fe4();
extern s32 data_ov009_022233a4;
extern s32 data_ov009_022233b4;
extern M2C_UNK data_ov009_02223544;
extern M2C_UNK data_ov009_02223574;
void func_ov009_02220e18(s32 arg0, s32 arg1) {
    s32 sp28[3];
    s32 sp1C[3];
    s32 sp14[2];
    s32 sp10;
    s32 spC;
    s32 new_var;
    M2C_UNK *sp8;
    M2C_UNK *sp4;
    s32 *var_r7;
    s32 temp_r0;
    s32 var_r4;
    s32 *var_r6;
    s32 var_r4_2;
    s32 var_r5;
    s32 var_r5_2;
    var_r5 = arg0;
    if (arg1 != 0) {
        spC    = 0;
        sp8    = &data_ov009_02223574;
        var_r7 = &data_ov009_022233b4;
        sp4    = &data_ov009_02223544;
        sp10   = var_r5;
        var_r6 = &data_ov009_022233a4;
        var_r4 = var_r5 + 0x34;
        sp10   = var_r5 + 0x2C;
        do {
            func_ov009_02220ec0(new_var = (s32) sp14, sp10);
            func_020a3818((s32) sp28, (s32) sp8);
            func_ov009_02220f08(var_r4, (s32) sp14, (s32) sp28, *var_r7, *((s32 *) (((s8 *) var_r5) + 0x1C)));
            func_020b01b8((s32) sp14);
            func_020a3818((s32) sp1C, (s32) sp4);
            func_ov009_02220f80(var_r4, (s32) sp1C, *var_r6);
            var_r5 += 4;
            sp8    = (M2C_UNK *) (0xC + ((s8 *) sp8));
            var_r7 = (s32 *) (((s8 *) var_r7) + 4);
            sp4    = (M2C_UNK *) (((s8 *) sp4) + 0xC);
            var_r4 += 0x2C;
            spC    = (temp_r0 = spC - -1);
            var_r6 = (s32 *) (((s8 *) var_r6) + 4);
        } while (temp_r0 < 4);
        return;
    }
    var_r4_2 = 0;
    var_r5_2 = var_r5 + 0x34;
    do {
        func_ov009_02220fe4(var_r5_2);
        var_r4_2 += 1;
        var_r5_2 += 0x2C;
    } while (var_r4_2 < 4);
}
