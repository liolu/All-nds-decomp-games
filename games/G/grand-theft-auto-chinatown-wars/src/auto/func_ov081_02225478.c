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
void func_020aa758();
void func_020a8108();
void func_01fff558();
void func_ov081_022246c0();
void func_02002a58();
void func_020ace08();
void func_020a7770();
s32 func_ov081_02224abc();
s32 func_ov081_02224ab0();
s32 func_ov081_022250f0();
s32 func_ov081_02224cb8();
void func_ov081_02225124();
void func_ov081_02225140();
s32 func_ov081_02224e00();
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov081_022280c8;
extern M2C_UNK data_ov081_02228620;
extern M2C_UNK data_ov081_02228948;
extern M2C_UNK data_ov081_02228958;
extern M2C_UNK data_ov081_02228968;
extern M2C_UNK data_ov081_02228978;
extern M2C_UNK data_ov081_02228988;
extern M2C_UNK data_ov081_02228998;

void func_ov081_02225478(s32 arg0) {
    s32 sp70[3];
    s32 sp64[3];
    s32 sp58[3];
    s32 sp4C[3];
    s32 sp48[1];
    s32 sp40[2];
    s32 sp38[2];
    s32 sp30[2];
    s32 sp28[2];
    s32 sp20[2];
    s32 sp18[2];
    s32 sp10[2];
    s32 var_r4;

    func_020a8364(&data_021ec7a8, 0x4D4, 0, 0xD2, 0, 1, 1, 1);
    func_020a3818(sp70, &data_ov081_022280c8);
    func_020a7edc(sp64, &data_021ec7a8, sp70, 1, 1);
    func_020aa8d0(arg0 + 0x848, sp64);
    func_020aa800(sp64);
    func_02002008(sp48, 5);
    func_020aa9e0(arg0 + 0x848, sp48);
    func_020aa758(sp4C, arg0 + 0x848);
    func_020a3818(sp58, &data_ov081_022280c8);
    func_020a8108(&data_021ec7a8, sp58, 0, 0x4C4, 7, sp4C);
    func_020aa800(sp4C);
    func_01fff558(sp40, arg0, *(PAIR8 *) (&data_ov081_02228620));
    func_ov081_022246c0(arg0, sp40);
    func_02002a58(sp40);
    func_01fff558(sp38, arg0, *(PAIR8 *) (&data_ov081_02228998));
    func_020ace08(&data_021ec67c, sp38);
    func_02002a58(sp38);
    func_01fff558(sp30, arg0, *(PAIR8 *) (&data_ov081_02228988));
    func_020a7770(&data_021ec67c, arg0 + 0x848, sp30);
    func_02002a58(sp30);
    var_r4 = 0;
    if (func_ov081_02224abc(arg0 + 0x1F0) > 0) {
        do {
            if ((func_ov081_022250f0(func_ov081_02224ab0(arg0 + 0x1F0, var_r4)) != 0) &&
                (func_ov081_02224cb8(func_ov081_02224ab0(arg0 + 0x1F0, var_r4)) != 0)) {
                func_01fff558(sp28, arg0, *(PAIR8 *) (&data_ov081_02228978));
                func_ov081_02225124(func_ov081_02224ab0(arg0 + 0x1F0, var_r4), sp28);
                func_02002a58(sp28);
                func_01fff558(sp20, arg0, *(PAIR8 *) (&data_ov081_02228968));
                func_ov081_02225140(func_ov081_02224ab0(arg0 + 0x1F0, var_r4), sp20);
                func_02002a58(sp20);
            }
            var_r4 += 1;
        } while (var_r4 < func_ov081_02224abc(arg0 + 0x1F0));
    }
    if ((func_ov081_02224e00(arg0 + 0x620) != 0) && (func_ov081_02224cb8(arg0 + 0x620) != 0)) {
        func_01fff558(sp18, arg0, *(PAIR8 *) (&data_ov081_02228958));
        func_ov081_02225124(arg0 + 0x620, sp18);
        func_02002a58(sp18);
        func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov081_02228948));
        func_ov081_02225140(arg0 + 0x620, sp10);
        func_02002a58(sp10);
    }
}
