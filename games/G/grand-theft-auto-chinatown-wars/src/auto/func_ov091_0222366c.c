/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
s32 func_020a74d8();
void func_020b7d30();
void func_020abcc4();
void func_02016c74();
void func_020b400c();
void func_02002008();
void func_02001c34();
void func_020b826c();
void func_020a2660();
void func_020af480();
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov091_02227360;

void func_ov091_0222366c(void *arg0) {
    s32 spB8[3];
    s32 spAC[3];
    s32 spA0[3];
    s32 sp94[3];
    s32 sp8C[2];
    s32 sp84[2];
    s32 sp7C[2];
    s32 sp78[1];
    s32 sp74[1];
    s32 sp70[1];
    s32 sp6C[1];
    s32 sp68[1];
    s32 sp60[2];
    s32 sp58[2];
    s32 sp54[1];
    s32 sp50[1];
    s32 sp4C[1];
    s32 sp48[1];
    s32 sp44[1];
    s32 sp3C[2];
    s32 sp38[1];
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

    if (func_020a74d8(arg0 + 0x70) == 0) {
        return;
    }
    func_020b7d30(arg0 + 0x70, 0x78);
    func_020abcc4(sp8C, &data_021ec67c);
    temp_r5 = func_020a74d8(sp8C);
    func_02016c74(sp8C);
    if (temp_r5 != 0) {
        if (M2C_FIELD(arg0, s32 *, 0x30) == 0) {
            func_020abcc4(sp84, &data_021ec67c);
            func_020b400c(sp7C, sp84);
            func_02002008(sp68, 1);
            func_02002008(sp6C, 0x19);
            func_02002008(sp70, 0);
            func_02002008(sp74, 4);
            func_02002008(sp78, -6);
            func_02001c34(spB8, sp78, sp74, sp70);
            func_020b826c(arg0 + 0x70, sp7C, spB8, 1, 1, 0x21, sp6C, sp68);
            func_020a2660(sp7C);
            func_02016c74(sp84);
        } else {
            func_020abcc4(sp60, &data_021ec67c);
            func_020b400c(sp58, sp60);
            func_02002008(sp44, 1);
            func_02002008(sp48, 0x19);
            func_02002008(sp4C, 0);
            func_02002008(sp50, 4);
            func_02002008(sp54, 6);
            func_02001c34(spAC, sp54, sp50, sp4C);
            func_020b826c(arg0 + 0x70, sp58, spAC, 1, 1, 0x21, sp48, sp44);
            func_020a2660(sp58);
            func_02016c74(sp60);
        }
    } else if (M2C_FIELD(arg0, s32 *, 0x30) == 0) {
        func_020b400c(sp3C, &data_021ec67c);
        func_02002008(sp28, 1);
        func_02002008(sp2C, 0x19);
        func_02002008(sp30, 0);
        func_02002008(sp34, 4);
        func_02002008(sp38, -6);
        func_02001c34(spA0, sp38, sp34, sp30);
        func_020b826c(arg0 + 0x70, sp3C, spA0, 1, 1, 0x21, sp2C, sp28);
        func_020a2660(sp3C);
    } else {
        func_020b400c(sp20, &data_021ec67c);
        func_02002008(sp28, 1);
        func_02002008(sp10, 0x19);
        func_02002008(sp14, 0);
        func_02002008(sp18, 4);
        func_02002008(sp1C, 6);
        func_02001c34(sp94, sp1C, sp18, sp14);
        func_020b826c(arg0 + 0x70, sp20, sp94, 1, 1, 0x21, sp10, sp28);
        func_020a2660(sp20);
    }
    func_020af480(arg0, *(PAIR8 *) (&data_ov091_02227360));
}
