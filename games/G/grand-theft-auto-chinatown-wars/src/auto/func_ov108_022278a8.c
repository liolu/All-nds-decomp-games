/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov108_022277bc();
void func_ov108_022259f4();
void func_ov108_02227a4c();
void func_ov108_02227778();
void func_020a3818();
s32 func_ov108_02227018();
void func_ov108_02227af4();
void func_02016c68();
void func_ov108_02227b34();
void func_ov108_02228248();
void func_020ad218();
void func_020ad208();
void func_ov108_02228254();
s32 func_ov108_02226a94();
void func_020b7848();
void func_ov108_0222829c();
void func_02016c74();
void func_ov108_022282dc();
extern M2C_UNK data_ov108_0222d184;
extern M2C_UNK data_ov108_0222d190;
extern s32 data_ov108_0222d2bc;
extern M2C_UNK data_ov108_0222d46c;
extern M2C_UNK data_ov108_0222d484;
extern M2C_UNK data_ov108_0222d49c;

void func_ov108_022278a8(s32 arg0) {
    s32 sp6C[3];
    s32 sp60[3];
    s32 sp54[3];
    s32 sp48[3];
    s32 sp34[5];
    s32 sp2C[2];
    s32 sp24[2];
    s32 sp1C[2];
    s32 sp14[2];
    s32 sp10;
    s32 var_r4_4;
    s32 var_r6_3;
    M2C_UNK *var_r4_3;
    s32 var_r6_2;
    M2C_UNK *var_r4_2;
    s32 var_r4;
    s32 *var_r6;
    M2C_UNK *var_r7;

    func_ov108_022277bc(arg0 + 0xD0);
    func_ov108_022259f4(arg0 + 0xD0);
    func_ov108_02227a4c(arg0 + 0x2C);
    sp10   = arg0;
    var_r7 = &data_ov108_0222d49c;
    var_r6 = &data_ov108_0222d2bc;
    var_r4 = 0;
    sp10   = arg0 + 0x2C;
    do {
        func_ov108_02227778((s32) sp34, sp10);
        func_020a3818((s32) sp6C, (s32) var_r7);
        func_ov108_02227af4(func_ov108_02227018(arg0 + 0x2B40, var_r4), (s32) sp6C, *var_r6, 1, /* extra? */ 0xD,
                            /* extra? */ 0x1E, /* extra? */ sp34, /* extra? */ 1);
        func_02016c68((s32) sp34);
        func_ov108_02227b34(func_ov108_02227018(arg0 + 0x2B40, var_r4));
        func_ov108_02228248((s32) sp2C, func_ov108_02227018(arg0 + 0x2B40, var_r4));
        func_020ad218((s32) sp2C, 0x28);
        func_02016c68((s32) sp2C);
        func_ov108_02228248((s32) sp24, func_ov108_02227018(arg0 + 0x2B40, var_r4));
        func_020ad208((s32) sp24, 0x32);
        func_02016c68((s32) sp24);
        var_r4 += 1;
        var_r7 = (M2C_UNK *) ((s8 *) var_r7 + 0xC);
        var_r6 = (s32 *) ((s8 *) var_r6 + 4);
    } while (var_r4 < 4);
    func_ov108_02228254(arg0);
    var_r4_2 = &data_ov108_0222d46c;
    var_r6_2 = 0;
    do {
        func_020b7848((s32) sp1C, func_ov108_02226a94(arg0 + 0x4B0, 0));
        func_020a3818((s32) sp54, (s32) var_r4_2);
        func_020a3818((s32) sp60, (s32) &data_ov108_0222d184);
        func_ov108_0222829c(func_ov108_02227018(arg0 + 0x2B40, var_r6_2), (s32) sp60, (s32) sp54, (s32) sp1C, /* extra? */ 0);
        func_02016c74((s32) sp1C);
        var_r6_2 += 1;
        var_r4_2 = (M2C_UNK *) ((s8 *) var_r4_2 + 0xC);
    } while (var_r6_2 < 2);
    var_r4_3 = &data_ov108_0222d484;
    var_r6_3 = 2;
    do {
        func_020b7848((s32) sp14, func_ov108_02226a94(arg0 + 0x4B0, 0));
        func_020a3818((s32) &sp34[2], (s32) var_r4_3);
        func_020a3818((s32) sp48, (s32) &data_ov108_0222d190);
        func_ov108_0222829c(func_ov108_02227018(arg0 + 0x2B40, var_r6_3), (s32) sp48, (s32) &sp34[2], (s32) sp14,
                            /* extra? */ 0);
        func_02016c74((s32) sp14);
        var_r6_3 += 1;
        var_r4_3 = (M2C_UNK *) ((s8 *) var_r4_3 + 0xC);
    } while (var_r6_3 < 4);
    var_r4_4 = 0;
    do {
        func_ov108_022282dc(func_ov108_02227018(arg0 + 0x2B40, var_r4_4));
        var_r4_4 += 1;
    } while (var_r4_4 < 4);
}
