/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
s32 func_020b7774();
s32 func_ov070_02224e28();
void func_020b7d30();
void func_020b400c();
void func_02002008();
void func_020b83e0();
void func_020a2660();
void func_02001970();
void func_020b8324();
void func_02001c34();
void func_020b826c();
void func_01fff558();
void func_020a7600();
void func_02002a58();
void func_ov070_02225c8c();
extern M2C_UNK data_ov070_0222f598;

void func_ov070_02225cf0(s32 arg0) {
    s32 sp7C[3];
    s32 sp70[3];
    s32 sp68[2];
    s32 sp64[1];
    s32 sp60[1];
    s32 sp58[2];
    s32 sp54[1];
    s32 sp50[1];
    s32 sp4C[1];
    s32 sp44[2];
    s32 sp40[1];
    s32 sp3C[1];
    s32 sp38[1];
    s32 sp34[1];
    s32 sp30[1];
    s32 sp28[2];
    s32 sp24[1];
    s32 sp20[1];
    s32 sp1C[1];
    s32 sp18[1];
    s32 sp10[2];
    s32 temp_r5;

    temp_r5 = func_020b7774(0, 0x64);
    if (func_ov070_02224e28(arg0 + 0x1C) == 0) {

    } else {
        func_020b7d30(arg0 + 0xAC, 0x78);
        if (temp_r5 < 0x14) {
            func_020b400c(sp68, arg0 + 0xE4);
            func_02002008(sp60, 1);
            func_02002008(sp64, 0x28);
            func_020b83e0(arg0 + 0xAC, sp68, 1, 1, 8, sp64, sp60);
            func_020a2660(sp68);
        } else if (temp_r5 < 0x50) {
            func_020b400c(sp58, arg0 + 0xE4);
            func_02002008(sp4C, 1);
            func_02002008(sp50, 0x28);
            func_02001970(sp54, 0x5000);
            func_020b8324(arg0 + 0xAC, sp58, sp54, 1, 1, 0x20004021, sp50, sp4C);
            func_020a2660(sp58);
        } else if (func_020b7774(0, 0xA) < 5) {
            func_020b400c(sp44, arg0 + 0xE4);
            func_02002008(sp30, 1);
            func_02002008(sp34, 0x28);
            func_02002008(sp38, 0);
            func_02002008(sp3C, 2);
            func_02002008(sp40, -5);
            func_02001c34(sp7C, sp40, sp3C, sp38);
            func_020b826c(arg0 + 0xAC, sp44, sp7C, 1, 1, 0x20004021, sp34, sp30);
            func_020a2660(sp44);
        } else {
            func_020b400c(sp28, arg0 + 0xE4);
            func_02002008(sp30, 1);
            func_02002008(sp34, 0x28);
            func_02002008(sp1C, 0);
            func_02002008(sp20, 2);
            func_02002008(sp24, 5);
            func_02001c34(sp70, sp24, sp20, sp1C);
            func_020b826c(arg0 + 0xAC, sp28, sp70, 1, 1, 0x20004021, sp34, sp30);
            func_020a2660(sp28);
        }
    }
    func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov070_0222f598));
    func_02001970(sp18, 0x78000);
    func_020a7600(arg0 + 0xAC, arg0 + 0xE4, sp18, sp10);
    func_02002a58(sp10);
    func_ov070_02225c8c(arg0);
}
