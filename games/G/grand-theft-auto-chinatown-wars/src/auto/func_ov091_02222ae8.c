/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_020abcc4();
s32 func_020a74d8();
void func_02016c74();
void func_020b400c();
void func_02002008();
void func_02001c34();
void func_020b826c();
void func_020a2660();
void func_020af480();
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov091_02227650;

void func_ov091_02222ae8(void *arg0) {
    s32 spB0[3];
    s32 spA4[3];
    s32 sp98[3];
    s32 sp8C[3];
    s32 sp84[2];
    s32 sp7C[2];
    s32 sp74[2];
    s32 sp70[1];
    s32 sp6C[1];
    s32 sp68[1];
    s32 sp64[1];
    s32 sp60[1];
    s32 sp58[2];
    s32 sp50[2];
    s32 sp4C[1];
    s32 sp48[1];
    s32 sp44[1];
    s32 sp40[1];
    s32 sp38[2];
    s32 sp34[1];
    s32 sp30[1];
    s32 sp2C[1];
    s32 sp28[1];
    s32 sp20[2];
    s32 sp1C[1];
    s32 sp18[1];
    s32 sp14[1];
    s32 sp10[1];
    s32 temp_r5;

    func_020abcc4(sp84, &data_021ec67c);
    temp_r5 = func_020a74d8(sp84);
    func_02016c74(sp84);
    if (temp_r5 != 0) {
        if (M2C_FIELD(arg0, s32 *, 0x2C) == 0) {
            func_020abcc4(sp7C, &data_021ec67c);
            func_020b400c(sp74, sp7C);
            func_02002008(sp60, 1);
            func_02002008(sp64, 0x19);
            func_02002008(sp68, 0);
            func_02002008(sp6C, 4);
            func_02002008(sp70, -6);
            func_02001c34(spB0, sp70, sp6C, sp68);
            func_020b826c(arg0 + 0x74, sp74, spB0, 1, 1, 0x21, sp64, sp60);
            func_020a2660(sp74);
            func_02016c74(sp7C);
        } else {
            func_020abcc4(sp58, &data_021ec67c);
            func_020b400c(sp50, sp58);
            func_02002008(sp60, 1);
            func_02002008(sp40, 0x19);
            func_02002008(sp44, 0);
            func_02002008(sp48, 4);
            func_02002008(sp4C, 6);
            func_02001c34(spA4, sp4C, sp48, sp44);
            func_020b826c(arg0 + 0x74, sp50, spA4, 1, 1, 0x21, sp40, sp60);
            func_020a2660(sp50);
            func_02016c74(sp58);
        }
    } else if (M2C_FIELD(arg0, s32 *, 0x2C) == 0) {
        func_020b400c(sp38, &data_021ec67c);
        func_02002008(sp60, 1);
        func_02002008(sp28, 0x19);
        func_02002008(sp2C, 0);
        func_02002008(sp30, 4);
        func_02002008(sp34, -6);
        func_02001c34(sp98, sp34, sp30, sp2C);
        func_020b826c(arg0 + 0x74, sp38, sp98, 1, 1, 0x21, sp28, sp60);
        func_020a2660(sp38);
    } else {
        func_020b400c(sp20, &data_021ec67c);
        func_02002008(sp60, 1);
        func_02002008(sp10, 0x19);
        func_02002008(sp14, 0);
        func_02002008(sp18, 4);
        func_02002008(sp1C, 6);
        func_02001c34(sp8C, sp1C, sp18, sp14);
        func_020b826c(arg0 + 0x74, sp20, sp8C, 1, 1, 0x21, sp10, sp60);
        func_020a2660(sp20);
    }
    func_020af480(arg0, *(PAIR8 *) (&data_ov091_02227650));
}
