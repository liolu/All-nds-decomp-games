/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_020af454();
void func_02016c80();
void func_020a3818();
void func_020abd84();
void func_020abdb8();
s32 func_020a74d8();
s32 func_020a6f30();
void func_020a6d30();
void func_020b40d4();
void func_020bcfa0();
void func_020b785c();
void func_02016c74();
s32 func_020b40f4();
void func_020a6b2c();
void func_02001970();
void func_02001c34();
void func_020a6fc0();
void func_020a6bcc();
void func_01fff558();
void func_020b61e8();
void func_02002a58();
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov075_02225c90;
extern M2C_UNK data_ov075_02225da4;
extern M2C_UNK data_ov075_02226580;

void func_ov075_02221f88(s32 arg0) {
    s32 sp44[3];
    s32 sp38[3];
    s32 sp2C[3];
    s32 sp24[2];
    s32 sp1C[2];
    s32 sp18[1];
    s32 sp14[1];
    s32 sp10[1];
    s32 sp8[2];

    func_020af454(arg0);
    func_02016c80(arg0 + 0x70);
    func_020a3818(sp44, &data_ov075_02225c90);
    func_020abd84(&data_021ec67c, sp44, 1);
    func_020abdb8(&data_021ec67c, 0xB4);
    if ((func_020a74d8(arg0 + 0x54) != 0) && (func_020a6f30(arg0 + 0x54) != 0)) {
        func_020a3818(sp38, &data_ov075_02225da4);
        func_020a6d30(arg0 + 0x54, sp38, 0, 0);
        func_020b40d4(arg0 + 0x54, 0x6E);
        func_020bcfa0(sp24, &data_021ebfe9, arg0 + 0x4C, 0, 1, 0);
        func_020b785c(arg0 + 0x5C, sp24);
        func_02016c74(sp24);
        func_020b40d4(arg0 + 0x5C, func_020b40f4(arg0 + 0x54));
        func_020a6b2c(sp1C, arg0 + 0x54);
        func_02001970(sp18, 0);
        func_02001970(sp14, -0x3000);
        func_02001970(sp10, 0x1800);
        func_02001c34(sp2C, sp18, sp14, sp10);
        func_020a6fc0(arg0 + 0x5C, sp1C, sp2C, 1);
        func_020a6bcc(sp1C);
    }
    func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov075_02226580));
    func_020b61e8(&data_021ebfe2, 0xF, sp8);
    func_02002a58(sp8);
}
