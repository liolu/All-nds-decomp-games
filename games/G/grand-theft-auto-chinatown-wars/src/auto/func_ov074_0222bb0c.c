/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_02002008();
void func_020a3818();
void func_020a15b0();
void func_020a17e8();
void func_020bcfa0();
void func_020b785c();
void func_02016c74();
void func_020a6d30();
void func_020b40d4();
void func_020b8824();
void func_020a7004();
void func_020a71f4();
void func_020b8c34();
void func_020b7848();
void func_020bcec4();
void func_020abc28();
void func_02016c68();
void func_020a6b2c();
void func_020a7e60();
void func_020aa8d0();
void func_020aa800();
void func_020a6bcc();
void func_02016cbc();
void func_020af480();
s32 func_020a17c8();
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov074_0222de3c;
extern M2C_UNK data_ov074_0222ebc0;

void func_ov074_0222bb0c(s32 arg0, s32 arg1, s32 arg2) {
    s32 sp5C[3];
    s32 sp50[3];
    s32 sp44[3];
    s32 sp3C[2];
    s32 sp38[1];
    s32 sp30[2];
    s32 sp28[2];
    s32 sp20[2];
    s32 sp18[2];

    func_02002008(sp38, 7);
    func_020a3818(sp5C, &data_ov074_0222de3c);
    func_020a15b0(sp3C, sp5C, sp38, 0, 0);
    func_020a17e8(sp3C, 1, 1, 0, 0, 0);
    func_020bcfa0(sp30, &data_021ebfe9, arg1, 0, 1, 0);
    func_020b785c(arg0 + 0x24, sp30);
    func_02016c74(sp30);
    func_020a3818(sp50, &data_ov074_0222de3c);
    func_020a6d30(arg0 + 0x24, sp50, 0, 0);
    func_020b40d4(arg0 + 0x24, 0xAA);
    func_020b8824(arg0 + 0x24, 0x13);
    func_020a7004(arg0 + 0x24, 1, 1, 1, 1, 1, 1, 0, 0, 0);
    func_020a71f4(arg0 + 0x24, 0);
    func_020b8c34(arg0 + 0x24, 0);
    func_020b7848(sp28, arg0 + 0x24);
    func_020bcec4(sp20, &data_021ebfe9, 6, sp28, 0, 0, 6);
    func_020abc28(arg0 + 0x1C, sp20);
    func_02016c68(sp20);
    func_02016c74(sp28);
    func_020a7004(arg0 + 0x1C, 1, 1, 1, 1, 1, 1, 1, 1, 0);
    func_020a71f4(arg0 + 0x1C, 0);
    func_020a6b2c(sp18, arg0 + 0x1C);
    func_020a7e60(sp44, &data_021ec7a8, sp18, 4, 1);
    func_020aa8d0(arg0 + 0x2C, sp44);
    func_020aa800(sp44);
    func_020a6bcc(sp18);
    func_02016cbc(arg0 + 0x40, arg2);
    func_020af480(arg0, *(PAIR8 *) (&data_ov074_0222ebc0));
    func_020a17c8(sp3C);
}
