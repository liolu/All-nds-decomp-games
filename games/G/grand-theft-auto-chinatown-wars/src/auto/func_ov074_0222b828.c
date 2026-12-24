/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_020a8364();
void func_020a3818();
void func_020a7edc();
void func_020aa8d0();
void func_020aa800();
void func_02002008();
void func_020aa9e0();
void func_ov074_0222b978();
void func_01fff558();
void func_020ace08();
void func_02002a58();
void func_020a7770();
void func_020adcd8();
void func_ov074_0222b9bc();
void func_ov074_0222b9f4();
s32 func_020a74d8();
s32 func_020a6f30();
void func_020a75c0();
void func_ov074_0222b818();
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov074_0222de30;
extern M2C_UNK data_ov074_0222e618;
extern M2C_UNK data_ov074_0222e620;
extern M2C_UNK data_ov074_0222e628;
extern M2C_UNK data_ov074_0222e630;
extern M2C_UNK data_ov074_0222e638;

void func_ov074_0222b828(s32 arg0) {
    s32 sp48[3];
    s32 sp3C[3];
    s32 sp38[1];
    s32 sp30[2];
    s32 sp28[2];
    s32 sp20[2];
    s32 sp18[2];
    s32 sp10[2];

    func_020a8364(&data_021ec7a8, 0x4D5, 0, 0xD2, 0, 1, 1, 1);
    func_020a3818(sp48, &data_ov074_0222de30);
    func_020a7edc(sp3C, &data_021ec7a8, sp48, 1, 1);
    func_020aa8d0(arg0 + 0x234, sp3C);
    func_020aa800(sp3C);
    func_02002008(sp38, 3);
    func_020aa9e0(arg0 + 0x234, sp38);
    func_ov074_0222b978(arg0 + 0x250);
    func_01fff558(sp30, arg0, *(PAIR8 *) (&data_ov074_0222e638));
    func_020ace08(&data_021ec67c, sp30);
    func_02002a58(sp30);
    func_01fff558(sp28, arg0, *(PAIR8 *) (&data_ov074_0222e630));
    func_020a7770(&data_021ec67c, arg0 + 0x234, sp28);
    func_02002a58(sp28);
    func_01fff558(sp20, arg0, *(PAIR8 *) (&data_ov074_0222e628));
    func_020adcd8(&data_021ec67c, sp20);
    func_02002a58(sp20);
    func_01fff558(sp18, arg0, *(PAIR8 *) (&data_ov074_0222e620));
    func_ov074_0222b9bc(arg0 + 0x2A0, sp18, 0);
    func_02002a58(sp18);
    func_ov074_0222b9f4(arg0 + 0x2A0, 2);
    if ((func_020a74d8(arg0 + 0x298) != 0) && (func_020a6f30(arg0 + 0x298) != 0)) {
        func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov074_0222e618));
        func_020a75c0(arg0 + 0x298, sp10);
        func_02002a58(sp10);
        return;
    }
    func_ov074_0222b818(arg0);
}
