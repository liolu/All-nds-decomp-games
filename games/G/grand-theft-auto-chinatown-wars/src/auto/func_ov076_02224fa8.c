/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov076_022251f8();
void func_ov076_02225200();
void func_ov076_02225208();
void func_ov076_02225210();
void func_ov076_02224140();
void func_ov076_02225214();
void func_020b01b8();
s32 func_ov076_02223d40();
s32 func_ov076_02225320();
s32 func_ov076_02223d38();
void func_ov076_02225328();
void func_ov076_02224b70();
s32 func_ov076_02223b24();
void func_ov076_022254ac();
void func_ov076_0222535c();
void func_ov076_02225594();
s32 func_ov076_02223560();
s32 func_ov076_022255a4();
void func_ov076_0222559c();
s32 func_020b780c();
void func_ov076_02224bfc();
void func_ov076_02224b48();
void func_ov076_022255a8();
void func_ov076_02224b1c();
void func_ov076_022255b0();
void func_02002008();
void func_ov076_022255b4();
void func_ov076_022255cc();
void func_ov076_022255e4();
void func_ov076_022255f0();
void func_ov076_02224c44();
void func_ov076_022255fc();
void func_02001970();
void func_ov076_02224b3c();
void func_ov076_02224b24();
extern M2C_UNK data_ov076_02226b70;
extern M2C_UNK data_ov076_02226bb4;
extern M2C_UNK data_ov076_02226bf0;

void func_ov076_02224fa8(s32 arg0) {
    s32 sp40[2];
    s32 sp38[2];
    s32 sp30[2];
    s32 sp2C[1];
    s32 sp28[1];
    s32 sp24[1];
    s32 sp20[1];
    s32 sp1C[1];
    s32 sp18[1];
    s32 sp14[1];
    s32 sp10[1];
    s32 spC[1];
    s32 temp_r7;
    s32 var_r4;

    func_ov076_022251f8(arg0 + 0x738, &data_ov076_02226bb4, &data_ov076_02226b70, 5);
    func_ov076_02225200(arg0 + 0x738, &data_ov076_02226bf0, 0xB);
    func_ov076_02225208(arg0 + 0x738, &data_ov076_02226bf0, 0xA);
    func_ov076_02225210(arg0 + 0x738, 0xB4);
    func_ov076_02224140(sp40, arg0 + 0x830);
    func_ov076_02225214(arg0 + 0xAC, arg0 + 0x738, sp40);
    func_020b01b8(sp40);
    var_r4 = 0;
    if (func_ov076_02223d40(arg0 + 0x338) > 0) {
        do {
            func_ov076_02224140(sp38, func_ov076_02225320(arg0 + 0x810, var_r4));
            func_ov076_02225328(func_ov076_02223d38(arg0 + 0x338, var_r4), arg0 + 0x738, sp38, 0, 0);
            func_020b01b8(sp38);
            func_ov076_02224b70(func_ov076_02223d38(arg0 + 0x338, var_r4), 0);
            temp_r7 = func_ov076_02223b24(arg0 + 0x248, var_r4);
            func_ov076_022254ac(temp_r7, func_ov076_02223d38(arg0 + 0x338, var_r4), 1);
            var_r4 += 1;
        } while (var_r4 < func_ov076_02223d40(arg0 + 0x338));
    }
    func_ov076_02224140(sp30, arg0 + 0x828);
    func_ov076_0222535c(arg0 + 0x64C, arg0 + 0x738, 6, 1, sp30, 1, 0);
    func_020b01b8(sp30);
    func_ov076_02225594(arg0 + 0x64C, 1);
    func_ov076_02224b70(arg0 + 0x64C, 0);
    func_ov076_022254ac(arg0 + 0x5FC, arg0 + 0x64C, 0);
    func_ov076_0222559c(arg0 + 0x738, func_ov076_022255a4(func_ov076_02223560(arg0 + 0x64C)));
    func_ov076_02224bfc(arg0 + 0x738, func_020b780c(0x73), 0x200);
    func_ov076_02224b48(arg0 + 0x738, func_020b780c(0x32));
    func_ov076_022255a8(arg0 + 0x738, func_020b780c(0x3C), 0x100000);
    func_ov076_02224b1c(arg0 + 0x738, func_020b780c(0x41), 0x200);
    func_ov076_022255b0(arg0 + 0x738, 0xC);
    func_02002008(sp28, 0x1E);
    func_02002008(sp2C, 0xF);
    func_ov076_022255b4(arg0 + 0x738, sp2C, sp28);
    func_02002008(sp20, 0x1E);
    func_02002008(sp24, 0);
    func_ov076_022255cc(arg0 + 0x738, sp24, sp20);
    func_02002008(sp1C, 0);
    func_ov076_022255e4(arg0 + 0x738, sp1C);
    func_02002008(sp18, 0);
    func_ov076_022255f0(arg0 + 0x738, sp18);
    func_ov076_02224c44(arg0 + 0x738, 1);
    func_ov076_022255fc(arg0 + 0x738, 3);
    func_02001970(sp14, 0x999);
    func_ov076_02224b3c(arg0 + 0x738, sp14);
    func_02002008(spC, 0x12);
    func_02002008(sp10, 0x11);
    func_ov076_02224b24(arg0 + 0x738, sp10, spC);
}
