/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020a24a4();
void func_020b400c();
void func_020a25b4();
void func_020a2660();
void func_ov078_0222b610();
void func_ov078_0222b61c();
void func_02016c68();
void func_ov078_0222a2ec();
void func_ov078_0222b75c();
void func_ov078_0222b76c();
void func_ov078_0222a304();
extern M2C_UNK data_021ec67c;

void func_ov078_0222b528(s32 arg0) {
    s32 sp3C[2];
    s32 sp34[2];
    s32 sp2C[2];
    s32 sp24[2];
    s32 sp1C[2];
    s32 sp14[2];
    s32 spC[2];
    s32 sp4[2];
    s32 var_r4;
    s32 var_r5;

    func_020a24a4(arg0 + 0x26FC);
    func_020b400c(sp3C, &data_021ec67c);
    func_020a25b4(arg0 + 0x26FC, sp3C);
    func_020a2660(sp3C);
    func_ov078_0222b610(sp34, arg0 + 0xB0);
    func_ov078_0222b61c(arg0 + 0x25E4, sp34);
    func_02016c68(sp34);
    func_ov078_0222a2ec(sp2C, arg0 + 0x25E4);
    func_020b400c(sp24, sp2C);
    func_020a25b4(arg0 + 0x26FC, sp24);
    func_020a2660(sp24);
    func_02016c68(sp2C);
    var_r4 = 0;
    var_r5 = arg0 + 0x263C;
    do {
        func_ov078_0222b75c(sp1C, (arg0 + 0xB0), var_r4);
        func_ov078_0222a2ec(sp14, arg0 + 0x25E4);
        func_ov078_0222b76c(var_r5, var_r4, sp1C, sp14);
        func_02016c68(sp14);
        func_02016c68(sp1C);
        func_ov078_0222a304(spC, var_r5);
        func_020b400c(sp4, spC);
        func_020a25b4(arg0 + 0x26FC, sp4);
        func_020a2660(sp4);
        func_02016c68(spC);
        var_r4 += 1;
        var_r5 += 0x60;
    } while (var_r4 < 2);
}
