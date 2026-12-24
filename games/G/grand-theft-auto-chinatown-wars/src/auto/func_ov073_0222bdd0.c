/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_02016cbc();
void func_020a2e2c();
void func_020bcdb4();
void func_020abc28();
void func_02016c68();
s32 func_020a74d8();
s32 func_020a6f30();
void func_020a3818();
void func_020abd84();
void func_020a7564();
void func_020acb28();
void func_020abffc();
void func_020ac094();
void func_020ac2f0();
void func_020ad218();
void func_020ad208();
void func_020abca4();
s32 func_020a1988();
void func_020a21a8();
void func_020af480();
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_ov073_022303ec;
extern M2C_UNK data_ov073_022303f8;
extern M2C_UNK data_ov073_02231100;

void func_ov073_0222bdd0(s32 arg0, s32 arg1, s32 arg2) {
    s32 sp18[3];
    s32 spC[3];
    s32 sp4[2];

    func_02016cbc(arg0 + 0x2C, arg1);
    func_02016cbc(arg0 + 0x34, arg2);
    func_020a2e2c(1, 0);
    func_020bcdb4(sp4, &data_021ebfe9, 0x13, 0, 0);
    func_020abc28(arg0 + 0x1C, sp4);
    func_02016c68(sp4);
    if ((func_020a74d8(arg0 + 0x1C) != 0) && (func_020a6f30(arg0 + 0x1C) != 0)) {
        func_020a3818(sp18, &data_ov073_022303ec);
        func_020abd84(arg0 + 0x1C, sp18, 1);
        func_020a3818(spC, &data_ov073_022303f8);
        func_020a7564(arg0 + 0x1C, spC);
        func_020acb28(arg0 + 0x1C, 1);
        func_020abffc(arg0 + 0x1C, 0x11, -1, 0);
        func_020ac094(arg0 + 0x1C, 6);
        func_020ac2f0(arg0 + 0x1C, 0);
        func_020ad218(arg0 + 0x1C, 1);
        func_020ad208(arg0 + 0x1C, 0x64);
        func_020abca4(arg0 + 0x1C, 0xFF);
    }
    func_020a21a8(func_020a1988(0), 0xF, 1, 0);
    func_020af480(arg0, *(PAIR8 *) (&data_ov073_02231100));
}
