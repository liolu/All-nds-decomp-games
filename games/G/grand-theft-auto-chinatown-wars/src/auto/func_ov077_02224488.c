/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_ov077_022237e0();
void func_020a8364();
s32 func_020a74d8();
void func_02002008();
void func_020a3818();
s32 func_020be358();
void func_02001970();
void func_020a1694();
void func_020a17e8();
s32 func_ov077_02223d38();
void func_020bcfa0();
void func_020b785c();
void func_02016c74();
void func_020a6d30();
void func_020b40d4();
void func_020b7848();
void func_ov077_02224630();
void func_01fff558();
void func_020a76a8();
void func_02002a58();
void func_020a75c0();
void func_ov077_022246a4();
s32 func_ov077_02223858();
void func_020ace08();
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov077_02226a68;
extern M2C_UNK data_ov077_02226de8;
extern M2C_UNK data_ov077_02226f20;
extern M2C_UNK data_ov077_02226f28;
extern M2C_UNK data_ov077_02226f30;

void func_ov077_02224488(s32 arg0) {
    s32 sp60[3];
    s32 sp54[3];
    s32 sp48[3];
    s32 sp44[1];
    s32 sp40[1];
    s32 sp38[2];
    s32 sp30[2];
    s32 sp28[2];
    s32 sp20[2];
    s32 sp18[2];
    s32 sp10[2];
    s32 var_r4;
    s32 var_r4_2;

    func_ov077_022237e0(arg0);
    func_020a8364(&data_021ec7a8, 0x4CB, 0, 0xD2, 1, 1, 1, 1);
    var_r4 = 0;
    if (func_020a74d8(arg0 + 0x4C) == 0) {
        func_02002008(sp44, 5);
        func_020a3818(sp60, &data_ov077_02226a68);
        if (func_020be358(&data_021ebfe9, sp60, sp44, 0) == 0) {
            var_r4 = 1;
        }
    }
    if (var_r4 != 0) {
        func_020a3818(sp54, &data_ov077_02226a68);
        func_02001970(sp40, 0xF000);
        func_020a1694(arg0 + 0x90, sp54, sp40);
        func_020a17e8(arg0 + 0x90, 1, 1, 0, 0, 0);
        func_020bcfa0(sp38, &data_021ebfe9, func_ov077_02223d38(arg0 + 0x1C, 3), 0, 1, 0);
        func_020b785c(arg0 + 0x4C, sp38);
        func_02016c74(sp38);
        func_020a3818(sp48, &data_ov077_02226a68);
        func_020a6d30(arg0 + 0x4C, sp48, 0, 0);
        func_020b40d4(arg0 + 0x4C, 0x37);
        func_020b7848(sp30, arg0 + 0x4C);
        func_ov077_02224630(arg0 + 0x344, sp30);
        func_02016c74(sp30);
    }
    if (func_020a74d8(arg0 + 0x4C) != 0) {
        func_01fff558(sp28, arg0, *(PAIR8 *) (&data_ov077_02226f30));
        func_020a76a8(arg0 + 0x4C, sp28);
        func_02002a58(sp28);
        func_01fff558(sp20, arg0, *(PAIR8 *) (&data_ov077_02226f28));
        func_020a75c0(arg0 + 0x4C, sp20);
        func_02002a58(sp20);
    }
    func_ov077_022246a4(arg0);
    var_r4_2 = 0;
    do {
        func_01fff558(sp18, arg0, *(PAIR8 *) (&data_ov077_02226f20));
        func_020a75c0(func_ov077_02223858(arg0 + 0x334, var_r4_2), sp18);
        func_02002a58(sp18);
        var_r4_2 += 1;
    } while (var_r4_2 < 2);
    func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov077_02226de8));
    func_020ace08(&data_021ec67c, sp10);
    func_02002a58(sp10);
}
