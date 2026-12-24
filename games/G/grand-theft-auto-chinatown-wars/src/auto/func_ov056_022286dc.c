/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov056_022273f0();
void func_020a3818();
s32 func_ov056_02228818();
void func_ov056_022287a0();
void func_020b01b8();
extern s32 data_ov056_0222b1a0;
extern M2C_UNK data_ov056_0222b26c;

void func_ov056_022286dc(s32 arg0) {
    s32 sp30[3];
    s32 sp24[3];
    s32 sp18[3];
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];
    M2C_UNK *var_r7;
    s32 *var_r6;
    s32 var_r4;

    var_r7 = &data_ov056_0222b26c;
    var_r6 = &data_ov056_0222b1a0;
    var_r4 = 0;
    do {
        if (var_r4 == 0) {
            func_ov056_022273f0((s32) sp10, arg0 + 0x26A4);
            func_020a3818((s32) sp30, (s32) var_r7);
            func_ov056_022287a0(func_ov056_02228818(arg0 + 0x1B4, var_r4), (s32) sp10, (s32) sp30, *var_r6);
            func_020b01b8((s32) sp10);
        } else if (var_r4 == 1) {
            func_ov056_022273f0((s32) sp8, arg0 + 0x2684);
            func_020a3818((s32) sp24, (s32) var_r7);
            func_ov056_022287a0(func_ov056_02228818(arg0 + 0x1B4, var_r4), (s32) sp8, (s32) sp24, *var_r6);
            func_020b01b8((s32) sp8);
        } else {
            func_ov056_022273f0((s32) sp0, arg0 + 0x268C);
            func_020a3818((s32) sp18, (s32) var_r7);
            func_ov056_022287a0(func_ov056_02228818(arg0 + 0x1B4, var_r4), (s32) sp0, (s32) sp18, *var_r6);
            func_020b01b8((s32) sp0);
        }
        var_r4 += 1;
        var_r7 = (M2C_UNK *) ((s8 *) var_r7 + 0xC);
        var_r6 = (s32 *) ((s8 *) var_r6 + 4);
    } while (var_r4 < 3);
}
