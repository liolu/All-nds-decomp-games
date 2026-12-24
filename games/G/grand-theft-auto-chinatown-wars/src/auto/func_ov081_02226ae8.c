/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_020a8364();
void func_01fff558();
void func_020b61e8();
void func_02002a58();
void func_02002008();
void func_ov081_02227218();
void func_020a7edc();
void func_020aa8d0();
void func_020aa800();
void func_020a75c0();
void func_020aa758();
void func_020a3818();
void func_020a8108();
void func_ov081_022246c0();
s32 func_020a28f8();
void func_020a2908();
void func_020adcd8();
void func_020ace08();
void func_ov081_02226ce8();
s32 func_ov081_02226cf4();
void func_ov081_02226a8c();
void func_020a7770();
void func_020a6b2c();
void func_02001970();
s32 func_020aa5f0();
void func_020a6bcc();
void func_ov081_02226a9c();
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov081_022280a4;
extern M2C_UNK data_ov081_022283e0;
extern M2C_UNK data_ov081_022283e8;
extern M2C_UNK data_ov081_022283f0;
extern M2C_UNK data_ov081_022283f8;
extern M2C_UNK data_ov081_02228400;
extern M2C_UNK data_ov081_02228408;
extern M2C_UNK data_ov081_02228410;
extern M2C_UNK data_ov081_02228418;

void func_ov081_02226ae8(void *arg0) {
    s32 sp84[3];
    s32 sp78[3];
    s32 sp6C[3];
    s32 sp60[3];
    s32 sp58[2];
    s32 sp54[1];
    s32 sp4C[2];
    s32 sp44[2];
    s32 sp3C[2];
    s32 sp34[2];
    s32 sp2C[2];
    s32 sp24[2];
    s32 sp1C[2];
    s32 sp14[2];
    s32 sp10[1];
    s32 temp_r5;

    func_020a8364(&data_021ec7a8, 0x4C7, 0, 0xD2, 0, 1, 1, 1);
    M2C_FIELD(arg0, s8 *, 0x844) = 1;
    func_01fff558(sp58, arg0, *(PAIR8 *) (&data_ov081_02228418));
    func_020b61e8(&data_021ebfe2, 0xD2, sp58);
    func_02002a58(sp58);
    func_02002008(sp54, 4);
    func_ov081_02227218(sp84, arg0, sp54);
    func_020a7edc(sp78, &data_021ec7a8, sp84, 1, 1);
    func_020aa8d0(arg0 + 0x848, sp78);
    func_020aa800(sp78);
    func_01fff558(sp4C, arg0, *(PAIR8 *) (&data_ov081_02228410));
    func_020a75c0(arg0 + 0x1E0, sp4C);
    func_02002a58(sp4C);
    func_020aa758(sp60, arg0 + 0x848);
    func_020a3818(sp6C, &data_ov081_022280a4);
    func_020a8108(&data_021ec7a8, sp6C, 0, 0x4C3, 7, sp60);
    func_020aa800(sp60);
    func_01fff558(sp44, arg0, *(PAIR8 *) (&data_ov081_02228408));
    func_ov081_022246c0(arg0, sp44);
    func_02002a58(sp44);
    if (func_020a28f8(arg0 + 0x874) != 0) {
        func_01fff558(sp3C, arg0, *(PAIR8 *) (&data_ov081_02228400));
        func_020a2908(arg0 + 0x874, sp3C);
        func_02002a58(sp3C);
    }
    func_01fff558(sp34, arg0, *(PAIR8 *) (&data_ov081_022283f8));
    func_020adcd8(&data_021ec67c, sp34);
    func_02002a58(sp34);
    func_01fff558(sp2C, arg0, *(PAIR8 *) (&data_ov081_022283f0));
    func_020ace08(&data_021ec67c, sp2C);
    func_02002a58(sp2C);
    func_01fff558(sp24, arg0, *(PAIR8 *) (&data_ov081_022283e8));
    func_ov081_02226ce8(arg0 + 0x170, sp24);
    func_02002a58(sp24);
    if (func_ov081_02226cf4(arg0 + 0x170) != 0) {
        func_ov081_02226a8c(arg0);
        return;
    }
    func_01fff558(sp1C, arg0, *(PAIR8 *) (&data_ov081_022283e0));
    func_020a7770(&data_021ec67c, arg0 + 0x85C, sp1C);
    func_02002a58(sp1C);
    func_020a6b2c(sp14, &data_021ec67c);
    func_02001970(sp10, 0x1000);
    temp_r5 = func_020aa5f0(arg0 + 0x85C, sp14, sp10);
    func_020a6bcc(sp14);
    if (temp_r5 != 0) {
        func_ov081_02226a9c(arg0);
    }
}
