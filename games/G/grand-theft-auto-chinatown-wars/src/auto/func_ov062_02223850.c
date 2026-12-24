/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
s32 func_ov062_0222314c();
void func_020bcfa0();
s32 func_ov062_02223714();
void func_020b785c();
void func_02016c74();
void func_020b7848();
void func_020bcec4();
s32 func_ov062_0222370c();
void func_020abc28();
void func_02016c68();
void func_020b7dd0();
void func_02001970();
void func_02001c34();
void func_020a3818();
void func_020a2998();
void func_020a6d30();
void func_020b40d4();
void func_020b7d30();
s32 func_020b7774();
void func_020a6f74();
void func_020af480();
extern M2C_UNK data_021ebfe9;
extern s32 data_ov062_02228778;
extern M2C_UNK data_ov062_02228888;
extern M2C_UNK data_ov062_02228e68;

void func_ov062_02223850(s32 arg0) {
    s32 sp80[3];
    s32 sp74[3];
    s32 sp68[3];
    s32 sp5C[3];
    s32 sp54[2];
    s32 sp4C[2];
    s32 sp44[2];
    s32 sp3C[2];
    s32 sp34[2];
    s32 sp2C[2];
    s32 sp28[1];
    s32 sp24[1];
    s32 sp20[1];
    s32 sp1C;
    s32 sp18;
    s32 sp14;
    s32 *sp10;
    s32 spC;
    M2C_UNK *var_r6;
    s32 temp_r0;
    s32 temp_r4;
    s32 temp_r7;
    s32 var_r5;

    spC     = arg0;
    sp10    = &data_ov062_02228778;
    sp14    = arg0;
    var_r6  = &data_ov062_02228888;
    var_r5  = 0;
    sp14    = arg0 + 0x4C;
    temp_r4 = spC + 0x6C;
    temp_r7 = spC + 0x94;
loop_1:
    if (var_r5 == 0) {
        func_020bcfa0((s32) sp54, (s32) &data_021ebfe9, func_ov062_0222314c(sp14, 3), 0, /* extra? */ 1, /* extra? */ 0);
        func_020b785c(func_ov062_02223714(temp_r4, var_r5), (s32) sp54);
        func_02016c74((s32) sp54);
        func_020b7848((s32) sp4C, func_ov062_02223714(temp_r4, var_r5));
        func_020bcec4((s32) sp44, (s32) &data_021ebfe9, 0xB, (s32) sp4C, /* extra? */ 0, /* extra? */ 0, /* extra? */ 0);
        func_020abc28(func_ov062_0222370c(temp_r7, var_r5), (s32) sp44);
        func_02016c68((s32) sp44);
        func_02016c74((s32) sp4C);
    } else {
        func_020bcfa0((s32) sp3C, (s32) &data_021ebfe9, func_ov062_0222314c(sp14, 1), 0, /* extra? */ 1, /* extra? */ 0);
        func_020b785c(func_ov062_02223714(temp_r4, var_r5), (s32) sp3C);
        func_02016c74((s32) sp3C);
        func_020b7848((s32) sp34, func_ov062_02223714(temp_r4, var_r5));
        func_020bcec4((s32) sp2C, (s32) &data_021ebfe9, 0xA, (s32) sp34, /* extra? */ 0, /* extra? */ 0, /* extra? */ 0);
        func_020abc28(func_ov062_0222370c(temp_r7, var_r5), (s32) sp2C);
        func_02016c68((s32) sp2C);
        func_02016c74((s32) sp34);
        func_020b7dd0(func_ov062_02223714(temp_r4, var_r5), 1);
    }
    if (M2C_FIELD(spC, u8 *, 0x128) != 0) {
        func_02001970((s32) sp28, 0x32000);
        func_02001970((s32) sp24, 0);
        func_02001970((s32) sp20, 0);
        func_02001c34((s32) sp68, (s32) sp28, (s32) sp24, (s32) sp20);
        func_020a3818((s32) sp74, (s32) var_r6);
        sp18 = func_ov062_02223714(temp_r4, var_r5);
        func_020a2998((s32) sp80, (s32) sp74, (s32) sp68);
        func_020a6d30(sp18, (s32) sp80, 0, 0);
    } else {
        func_020a3818((s32) sp5C, (s32) var_r6);
        func_020a6d30(func_ov062_02223714(temp_r4, var_r5), (s32) sp5C, 0, 0);
    }
    func_020b40d4(func_ov062_02223714(temp_r4, var_r5), *sp10);
    if (var_r5 == 0) {
        func_020b7d30(func_ov062_02223714(temp_r4, var_r5), 0x32);
    } else {
        temp_r0 = func_ov062_02223714(temp_r4, var_r5);
        sp1C    = temp_r0;
        func_020b7d30(temp_r0, func_020b7774(0x23, 0x2D));
    }
    func_020a6f74(func_ov062_02223714(temp_r4, var_r5), 1);
    func_020a6f74(func_ov062_0222370c(temp_r7, var_r5), 1);
    var_r5 += 1;
    var_r6 = (M2C_UNK *) ((s8 *) var_r6 + 0xC);
    sp10   = (s32 *) ((s8 *) sp10 + 4);
    if (var_r5 < 5) {
        goto loop_1;
    }
    func_020af480(spC, *(PAIR8 *) (&data_ov062_02228e68));
}
