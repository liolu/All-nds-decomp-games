/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
s32 func_ov062_0222314c();
void func_020bcfa0();
void func_020b785c();
void func_02016c74();
void func_020a3818();
void func_020a6d30();
void func_020b40d4();
void func_020b7cc0();
void func_020b7b9c();
void func_020a6f74();
void func_020bceb8();
s32 func_ov062_0222249c();
void func_020abc28();
void func_02016c68();
void func_020abd84();
void func_020abdb8();
void func_020abf34();
void func_020ac40c();
void func_020af480();
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_ov062_022286f4;
extern s32 data_ov062_0222873c;
extern M2C_UNK data_ov062_02228864;
extern M2C_UNK data_ov062_02228e90;

void func_ov062_02223584(s32 arg0) {
    s32 sp28[3];
    s32 sp1C[3];
    s32 sp14[2];
    s32 spC[2];
    s32 sp8;
    M2C_UNK *var_r7;
    s32 *var_r6;
    s32 temp_r4;
    s32 var_r5;

    sp8 = arg0;
    func_020bcfa0(sp14, &data_021ebfe9, func_ov062_0222314c(arg0 + 0x4C, 2), 0, 1, 0);
    func_020b785c(sp8 + 0xBC, sp14);
    func_02016c74(sp14);
    func_020a3818(sp28, &data_ov062_022286f4);
    func_020a6d30(sp8 + 0xBC, sp28, 0, 0);
    func_020b40d4(sp8 + 0xBC, 0xA0);
    func_020b7cc0(sp8 + 0xBC, 0x28);
    func_020b7b9c(sp8 + 0xBC, 1);
    func_020a6f74(sp8 + 0xBC, 1);
    var_r7  = &data_ov062_02228864;
    var_r6  = &data_ov062_0222873c;
    var_r5  = 0;
    temp_r4 = sp8 + 0xC4;
    do {
        func_020bceb8(spC, &data_021ebfe9, 1, 0);
        func_020abc28(func_ov062_0222249c(temp_r4, var_r5), spC);
        func_02016c68(spC);
        func_020a3818(sp1C, var_r7);
        func_020abd84(func_ov062_0222249c(temp_r4, var_r5), sp1C, 1);
        func_020abdb8(func_ov062_0222249c(temp_r4, var_r5), *var_r6);
        func_020abf34(func_ov062_0222249c(temp_r4, var_r5), 5);
        func_020ac40c(func_ov062_0222249c(temp_r4, var_r5), 0);
        func_020a6f74(func_ov062_0222249c(temp_r4, var_r5), 1);
        var_r5 += 1;
        var_r7 = (M2C_UNK *) ((s8 *) var_r7 + 0xC);
        var_r6 = (s32 *) ((s8 *) var_r6 + 4);
    } while (var_r5 < 3);
    func_020af480(sp8, *(PAIR8 *) (&data_ov062_02228e90));
}
