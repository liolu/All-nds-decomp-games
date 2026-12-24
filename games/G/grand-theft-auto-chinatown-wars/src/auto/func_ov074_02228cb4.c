/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
s32 func_ov074_02228ed8();
void func_020a8364();
void func_01fff558();
void func_ov074_02228ee8();
void func_02002a58();
void func_ov074_02228bd8();
void func_02002008();
void func_020a7600();
void func_02016c68();
void func_020a3818();
void func_020a7edc();
void func_020aa8d0();
void func_020aa800();
void func_020aa9e0();
void func_020aa758();
void func_020a8108();
void func_ov074_02228ef4();
void func_020a6b2c();
void func_02001970();
s32 func_020aa5f0();
void func_020a6bcc();
void func_ov074_02228c14();
void func_020a7770();
void func_020a7790();
void func_020adcd8();
void func_ov074_02228f00();
void func_ov074_0222759c();
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov074_0222de00;
extern M2C_UNK data_ov074_0222e750;
extern M2C_UNK data_ov074_0222e760;
extern M2C_UNK data_ov074_0222e768;
extern M2C_UNK data_ov074_0222e770;
extern M2C_UNK data_ov074_0222e778;
extern M2C_UNK data_ov074_0222e780;
extern M2C_UNK data_ov074_0222e788;
extern M2C_UNK data_ov074_0222ea58;

void func_ov074_02228cb4(s32 arg0) {
    s32 sp90[3];
    s32 sp84[3];
    s32 sp78[3];
    s32 sp6C[3];
    s32 sp64[2];
    s32 sp5C[2];
    s32 sp58[1];
    s32 sp50[2];
    s32 sp4C[1];
    s32 sp44[2];
    s32 sp3C[2];
    s32 sp38[1];
    s32 sp30[2];
    s32 sp28[2];
    s32 sp20[2];
    s32 sp18[2];
    s32 sp10[2];
    s32 temp_r5;

    if (func_ov074_02228ed8(arg0 + 0xB60) == 0) {
        func_020a8364(&data_021ec7a8, 0x4D9, 0, 0xD2, 0, 1, 1, 1);
        func_01fff558(sp64, arg0, *(PAIR8 *) (&data_ov074_0222e788));
        func_ov074_02228ee8(arg0 + 0xB60, sp64);
        func_02002a58(sp64);
        func_ov074_02228bd8(sp5C, arg0 + 0xB60);
        func_01fff558(sp50, arg0, *(PAIR8 *) (&data_ov074_0222e780));
        func_02002008(sp58, 0xC8);
        func_020a7600(sp5C, &data_021ec67c, sp58, sp50);
        func_02002a58(sp50);
        func_02016c68(sp5C);
    } else {
        func_020a8364(&data_021ec7a8, 0x4DB, 0, 0xD2, 0, 1, 1, 1);
        func_020a3818(sp90, &data_ov074_0222de00);
        func_020a7edc(sp84, &data_021ec7a8, sp90, 1, 1);
        func_020aa8d0(arg0 + 0x234, sp84);
        func_020aa800(sp84);
        func_02002008(sp4C, 5);
        func_020aa9e0(arg0 + 0x234, sp4C);
        func_020aa758(sp6C, arg0 + 0x234);
        func_020a3818(sp78, &data_ov074_0222de00);
        func_020a8108(&data_021ec7a8, sp78, 1, 0x4C7, 7, sp6C);
        func_020aa800(sp6C);
        func_01fff558(sp44, arg0, *(PAIR8 *) (&data_ov074_0222e778));
        func_ov074_02228ef4(arg0 + 0xB60, sp44);
        func_02002a58(sp44);
        func_020a6b2c(sp3C, &data_021ec67c);
        func_02001970(sp38, 0x1000);
        temp_r5 = func_020aa5f0(arg0 + 0x234, sp3C, sp38);
        func_020a6bcc(sp3C);
        if (temp_r5 != 0) {
            func_ov074_02228c14(arg0);
        } else {
            func_01fff558(sp30, arg0, *(PAIR8 *) (&data_ov074_0222e770));
            func_020a7770(&data_021ec67c, arg0 + 0x234, sp30);
            func_02002a58(sp30);
        }
    }
    func_01fff558(sp28, arg0, *(PAIR8 *) (&data_ov074_0222e768));
    func_020a7790(&data_021ec67c, arg0 + 0x248, sp28);
    func_02002a58(sp28);
    func_01fff558(sp20, arg0, *(PAIR8 *) (&data_ov074_0222e760));
    func_020adcd8(&data_021ec67c, sp20);
    func_02002a58(sp20);
    func_01fff558(sp18, arg0, *(PAIR8 *) (&data_ov074_0222ea58));
    func_ov074_02228f00(arg0 + 0xB60, sp18);
    func_02002a58(sp18);
    func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov074_0222e750));
    func_ov074_0222759c(arg0, sp10);
    func_02002a58(sp10);
}
