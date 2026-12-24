/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_02001970();
s32 func_020a2b24();
s32 func_ov093_02220cec();
s32 func_020a29e0();
s32 func_ov093_02222d0c();
void func_020a6ff0();
void func_02001968();
void func_02002008();
void func_02001c34();
void func_020a6cf8();
void func_01ff91c0();
void func_020a6d30();
s32 func_020b40f4();
void func_020b40d4();
void func_020a6b2c();
void func_020a6fc0();
void func_020a6bcc();
extern M2C_UNK data_021ec67c;

void func_ov093_02222bec(void *arg0) {
    s32 sp54[3];
    s32 sp48[3];
    s32 sp3C[3];
    s32 sp30[3];
    s32 sp2C[1];
    s32 sp28[1];
    s32 sp24[1];
    s32 sp20[1];
    s32 sp1C[1];
    s32 sp18[1];
    s32 sp14[1];
    s32 spC[2];
    s32 sp8[1];
    s32 sp4[1];
    s32 sp0[1];

    if (M2C_FIELD(arg0, u8 *, 0x30) != 0) {
        func_02001970(sp2C, 0x199);
        func_020a2b24(arg0 + 0x2C, sp2C);
        func_02001970(sp28, 0x3000);
        if (func_ov093_02220cec(arg0 + 0x2C, sp28) != 0) {
            M2C_FIELD(arg0, u8 *, 0x30) = 0U;
        }
    } else {
        func_02001970(sp24, 0x199);
        func_020a29e0(arg0 + 0x2C, sp24);
        func_02001970(sp20, 0x1000);
        if (func_ov093_02222d0c(arg0 + 0x2C, sp20) != 0) {
            M2C_FIELD(arg0, u8 *, 0x30) = 1U;
        }
    }
    func_020a6ff0(arg0 + 0x1C);
    func_02001968(sp14, arg0 + 0x2C);
    func_02002008(sp18, 0);
    func_02002008(sp1C, 0);
    func_02001c34(sp3C, sp1C, sp18, sp14);
    func_020a6cf8(sp48, &data_021ec67c);
    func_01ff91c0(sp54, sp48, sp3C);
    func_020a6d30(arg0 + 0x1C, sp54, 0, 0);
    func_020b40d4(arg0 + 0x1C, func_020b40f4(&data_021ec67c));
    func_020a6b2c(spC, &data_021ec67c);
    func_02001968(sp0, arg0 + 0x2C);
    func_02002008(sp4, 0);
    func_02002008(sp8, 0);
    func_02001c34(sp30, sp8, sp4, sp0);
    func_020a6fc0(arg0 + 0x1C, spC, sp30, 2);
    func_020a6bcc(spC);
}
