/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_020a1984();
void func_020a6cf8();
void func_ov099_02223d50();
void func_02001970();
void func_ov099_02220d24();
s32 func_02001960();
s32 func_020a1590();
void func_01fff558();
void func_020ace18();
void func_02002a58();
void func_020ace08();
void func_020abcc4();
void func_020ac428();
void func_02016c74();
void func_02001968();
void func_020a7600();
void func_020b61e8();
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov099_02227f60;
extern M2C_UNK data_ov099_022280d8;
extern M2C_UNK data_ov099_022282c8;
extern M2C_UNK data_ov099_022282d0;

void func_ov099_02223fc8(s32 arg0) {
    s32 sp5C[3];
    s32 sp50[3];
    s32 sp4C[1];
    s32 sp48[1];
    s32 sp44[1];
    s32 sp40[1];
    s32 sp3C[1];
    s32 sp38[1];
    s32 sp30[2];
    s32 sp28[2];
    s32 sp20[2];
    s32 sp1C[1];
    s32 sp14[2];
    s32 spC[2];

    func_020a1984(sp4C);
    func_020a6cf8(sp5C, &data_021ec67c);
    func_020a6cf8(sp50, arg0 + 0x1C);
    func_ov099_02223d50(sp44, sp5C, sp50);
    func_02001970(sp40, 0xA000);
    func_ov099_02220d24(sp48, sp44, sp40);
    func_02001960(sp4C, sp48);
    func_02001970(sp3C, 0x1E000);
    if (func_020a1590(sp4C, sp3C) != 0) {
        func_02001970(sp38, 0x1E000);
        func_02001960(sp4C, sp38);
    }
    func_01fff558(sp30, arg0, *(PAIR8 *) (&data_ov099_022280d8));
    func_020ace18(&data_021ec67c, sp30);
    func_02002a58(sp30);
    func_01fff558(sp28, arg0, *(PAIR8 *) (&data_ov099_02227f60));
    func_020ace08(arg0 + 0x1C, sp28);
    func_02002a58(sp28);
    func_020abcc4(sp20, &data_021ec67c);
    func_020ac428(arg0 + 0x1C, sp20, -1, 1, 1, 0, 1);
    func_02016c74(sp20);
    func_01fff558(sp14, arg0, *(PAIR8 *) (&data_ov099_022282d0));
    func_02001968(sp1C, sp4C);
    func_020a7600(arg0 + 0x1C, &data_021ec67c, sp1C, sp14);
    func_02002a58(sp14);
    func_01fff558(spC, arg0, *(PAIR8 *) (&data_ov099_022282c8));
    func_020b61e8(&data_021ebfe2, 0x12C, spC);
    func_02002a58(spC);
}
