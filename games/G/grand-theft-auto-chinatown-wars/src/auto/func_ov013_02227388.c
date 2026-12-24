/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_020af454();
void func_020abcc4();
s32 func_020a74d8();
void func_02016c74();
void func_020bcfa0();
void func_020b785c();
void func_020a6cf8();
void func_020a6d30();
void func_020b7848();
s32 func_020abe58();
void func_01fff558();
void func_020a75c0();
void func_02002a58();
void func_020adc10();
s32 func_020a6f30();
void func_020ace18();
void func_020b61e8();
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov013_02228ef0;
extern M2C_UNK data_ov013_02228fd8;
extern M2C_UNK data_ov013_022291d0;
extern M2C_UNK data_ov013_022291e8;
extern M2C_UNK data_ov013_02229228;

void func_ov013_02227388(s32 arg0) {
    s32 sp50[3];
    s32 sp48[2];
    s32 sp40[2];
    s32 sp38[2];
    s32 sp30[2];
    s32 sp28[2];
    s32 sp20[2];
    s32 sp18[2];
    s32 sp10[2];
    s32 sp8[2];
    s32 var_r5;

    func_020af454(arg0);
    func_020abcc4(sp48, &data_021ec67c);
    if (func_020a74d8(sp48) == 0) {
        var_r5 = 1;
    } else {
        var_r5 = 0;
    }
    func_02016c74(sp48);
    if (var_r5 != 0) {
        func_020bcfa0(sp40, &data_021ebfe9, arg0 + 0x38, 0, 1, 0);
        func_020b785c(arg0 + 0x30, sp40);
        func_02016c74(sp40);
        func_020a6cf8(sp50, &data_021ec67c);
        func_020a6d30(arg0 + 0x30, sp50, 0, 0);
        func_020b7848(sp38, arg0 + 0x30);
        func_020abe58(&data_021ec67c, sp38, 0, 0);
        func_02016c74(sp38);
    }
    func_020abcc4(sp30, &data_021ec67c);
    func_020b785c(arg0 + 0x30, sp30);
    func_02016c74(sp30);
    func_01fff558(sp28, arg0, *(PAIR8 *) (&data_ov013_02228fd8));
    func_020a75c0(&data_021ec67c, sp28);
    func_02002a58(sp28);
    func_01fff558(sp20, arg0, *(PAIR8 *) (&data_ov013_02228ef0));
    func_020adc10(&data_021ec67c, sp20);
    func_02002a58(sp20);
    if ((func_020a74d8(arg0 + 0x30) != 0) && (func_020a6f30(arg0 + 0x30) != 0)) {
        func_01fff558(sp18, arg0, *(PAIR8 *) (&data_ov013_022291d0));
        func_020a75c0(arg0 + 0x30, sp18);
        func_02002a58(sp18);
    }
    if (func_020a74d8(arg0 + 0x30) != 0) {
        func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov013_022291e8));
        func_020ace18(&data_021ec67c, sp10);
        func_02002a58(sp10);
    }
    func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov013_02229228));
    func_020b61e8(&data_021ebfe2, 0x5A, sp8);
    func_02002a58(sp8);
}
