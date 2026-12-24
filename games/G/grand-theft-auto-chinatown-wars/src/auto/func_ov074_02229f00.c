/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_020bcfa0();
s32 func_ov074_022267c4();
void func_020b785c();
void func_02016c74();
void func_020bd144();
s32 func_ov074_022268d8();
s32 func_020a74d8();
void func_020a3818();
void func_020a6d30();
void func_020b40d4();
s32 func_ov074_0222a0c4();
s32 func_ov074_0222a0d0();
void func_ov074_0222a0dc();
void func_020bde44();
void func_020adaa8();
s32 func_020ad9e8();
void func_020ad988();
void func_ov074_0222a0ec();
void func_01fff558();
void func_ov074_0222a104();
void func_02002a58();
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec67c;
extern s32 data_ov074_0222dea8;
extern M2C_UNK data_ov074_0222dfe0;
extern M2C_UNK data_ov074_0222e6b8;
extern M2C_UNK data_ov074_0222e6c0;
extern M2C_UNK data_ov074_0222ede0;

void func_ov074_02229f00(s32 arg0) {
    s32 sp40[3];
    s32 sp38[2];
    s32 sp30[2];
    s32 sp28[2];
    s32 sp20[2];
    s32 sp18[2];
    s32 sp10[2];
    s32 sp8[2];
    M2C_UNK *var_r7;
    s32 *var_r6;
    s32 var_r4;

    func_020bcfa0(sp38, &data_021ebfe9, arg0 + 0x22C, 0, 1, 0);
    func_020b785c(func_ov074_022267c4(arg0 + 0xC58, 0), sp38);
    func_02016c74(sp38);
    func_020bd144(sp30, &data_021ebfe9, 1, 0, 0);
    func_020b785c(func_ov074_022267c4(arg0 + 0xC58, 1), sp30);
    func_02016c74(sp30);
    func_020bd144(sp28, &data_021ebfe9, 1, 0, 0);
    func_020b785c(func_ov074_022267c4(arg0 + 0xC58, 2), sp28);
    func_02016c74(sp28);
    func_020bd144(sp20, &data_021ebfe9, 1, 0, 0);
    func_020b785c(func_ov074_022267c4(arg0 + 0xC58, 3), sp20);
    func_02016c74(sp20);
    var_r4 = 0;
    if (func_ov074_022268d8(arg0 + 0xC58) > 0) {
        var_r7 = &data_ov074_0222dfe0;
        var_r6 = &data_ov074_0222dea8;
        do {
            if (func_020a74d8(func_ov074_022267c4(arg0 + 0xC58, var_r4)) != 0) {
                func_020a3818(sp40, var_r7);
                func_020a6d30(func_ov074_022267c4(arg0 + 0xC58, var_r4), sp40, 1, 0);
                func_020b40d4(func_ov074_022267c4(arg0 + 0xC58, var_r4), *var_r6);
            }
            var_r7 = (M2C_UNK *) ((s8 *) var_r7 + 0xC);
            var_r6 = (s32 *) ((s8 *) var_r6 + 4);
            var_r4 += 1;
        } while (var_r4 < func_ov074_022268d8(arg0 + 0xC58));
    }
    if ((func_ov074_0222a0c4(arg0 + 0xAA8) != 0) && (func_ov074_0222a0d0(arg0 + 0xAA8) != 0)) {
        func_ov074_0222a0dc(arg0 + 0xAA8);
    }
    func_020bde44(&data_021ebfe9, 0x64, 0);
    func_020adaa8(&data_021ec67c, 0, 1);
    if (func_020ad9e8(&data_021ec67c) <= 4) {
        func_020ad988(&data_021ec67c, 4, 0, 1, 1);
    }
    func_ov074_0222a0ec(arg0 + 0x350);
    func_01fff558(sp18, arg0, *(PAIR8 *) (&data_ov074_0222e6c0));
    func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov074_0222e6b8));
    func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov074_0222ede0));
    func_ov074_0222a104(arg0 + 0xC0, sp18, sp10, sp8);
    func_02002a58(sp8);
    func_02002a58(sp10);
    func_02002a58(sp18);
}
