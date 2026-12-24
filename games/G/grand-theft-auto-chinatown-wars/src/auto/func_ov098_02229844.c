/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_02001c54();
void func_02001c44();
void func_02002008();
void func_02001c34();
void func_020aaaac();
void func_020a2b44();
void func_020a7edc();
void func_020aa8d0();
void func_020aa800();
s32 func_020aab0c();
void func_020aaa64();
void func_020aa9e0();
void func_020aa758();
void func_020a7f1c();
void func_ov098_02227b4c();
extern M2C_UNK data_021ec7a8;

void func_ov098_02229844(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    s32 sp44[3];
    s32 sp38[3];
    s32 sp2C[3];
    s32 sp20[3];
    s32 sp1C[1];
    s32 sp18[1];
    s32 sp14[1];
    s32 sp10[1];
    s32 spC[1];
    s32 sp8[1];

    func_02001c54(arg0 + 0x24, arg1);
    func_02001c54(arg0 + 0x30, arg2);
    M2C_FIELD(arg0, s8 *, 0x50) = 0;
    func_02001c44(sp44);
    func_02002008(sp10, arg3);
    func_02002008(sp14, 0);
    func_02002008(sp18, 0xA);
    func_02002008(sp1C, 0);
    func_02001c34(sp38, sp1C, sp18, sp14);
    func_020aaaac(sp38, sp10, sp44);
    func_020a2b44(sp44, arg2);
    func_020a7edc(sp2C, &data_021ec7a8, arg0 + 0x30, 5, 1);
    func_020aa8d0(arg0 + 0x3C, sp2C);
    func_020aa800(sp2C);
    func_020aaa64(arg0 + 0x3C, func_020aab0c(sp44, arg0 + 0x30));
    func_02002008(spC, 3);
    func_020aa9e0(arg0 + 0x3C, spC);
    func_020aa758(sp20, arg0 + 0x3C);
    func_02002008(sp8, 1);
    func_020a7f1c(&data_021ec7a8, sp20, 7, 0, sp8, 0);
    func_020aa800(sp20);
    func_ov098_02227b4c(arg0 + 0x48, arg4, arg5);
}
