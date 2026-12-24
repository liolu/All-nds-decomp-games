/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_02016cf0(...);
void func_020b785c(...);
void func_020bcfa0(...);
void func_02016c74(...);
void func_020a3818(...);
void func_020a6d30(...);
void func_020b40d4(...);
void func_020b7d30(...);
void func_020b7cc0(...);
void func_ov101_022283d4(...);
void func_020a723c(...);
void func_020b7bc4(...);
void func_020b7848(...);
void func_020bcec4(...);
s32 func_ov101_022256e0(...);
void func_020abc28(...);
void func_02016c68(...);
void func_020ad0b8(...);
void func_020abffc(...);
void func_020ac300(...);
void func_020ac40c(...);
void func_020ac32c(...);
void func_020aced0(...);
void func_020ace88(...);
void func_020ac2f0(...);
void func_020ad208(...);
void func_020ad218(...);
void func_020a6f74(...);
void func_020af480(...);
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_ov101_0222b67c;
extern M2C_UNK data_ov101_0222b7c0;
extern M2C_UNK data_ov101_0222bde0;
extern M2C_UNK data_ov101_0222c138;

void func_ov101_02228fc4(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 sp44[3];
    s32 sp3C[2];
    s32 sp34[2];
    s32 sp2C[2];
    s32 sp24[2];
    s32 sp1C[2];
    s32 sp14[2];
    s32 spC[2];
    s32 temp_r4;
    s32 var_r5;

    func_02016cf0(arg0, &data_ov101_0222bde0);
    M2C_FIELD(arg0, s32 *, 0x94) = (s32) (arg1);
    func_020b785c(arg0 + 0xC4, arg3);
    func_020bcfa0(sp3C, &data_021ebfe9, arg2, 0, 1, 0);
    func_020b785c(arg0 + 0x1C, sp3C);
    func_02016c74(sp3C);
    func_020a3818(sp44, (s32) ((M2C_UNK *) ((s8 *) &data_ov101_0222b7c0 + (0xC * arg1))));
    func_020a6d30(arg0 + 0x1C, sp44, 0, 0);
    func_020b40d4(arg0 + 0x1C, *((M2C_UNK *) ((s8 *) &data_ov101_0222b67c + (arg1 * 4))));
    if (M2C_FIELD(arg0, s32 *, 0x94) == 0) {
        func_020b7d30(arg0 + 0x1C, 0x14);
    } else {
        func_020b7d30(arg0 + 0x1C, 0xF);
    }
    func_020b7cc0(arg0 + 0x1C, 0xFF);
    func_ov101_022283d4(arg0, 0);
    func_020a723c(arg0 + 0x1C, 2);
    func_020b7bc4(arg0 + 0x1C, 1);
    func_020b7848(sp34, arg0 + 0x1C);
    func_020bcec4(sp2C, &data_021ebfe9, 0xC, sp34, 0, 0, 0);
    func_020abc28(func_ov101_022256e0(arg0 + 0x24, 0), sp2C);
    func_02016c68(sp2C);
    func_02016c74(sp34);
    func_020ad0b8(func_ov101_022256e0(arg0 + 0x24, 0), 0x14, 0x14);
    if (M2C_FIELD(arg0, s32 *, 0x94) == 0) {
        func_020b7848(sp24, arg0 + 0xC4);
        func_020bcec4(sp1C, &data_021ebfe9, 6, sp24, 0, 0, 7);
        func_020abc28(func_ov101_022256e0(arg0 + 0x24, 1), sp1C);
        func_02016c68(sp1C);
        func_02016c74(sp24);
    } else {
        func_020b7848(sp14, arg0 + 0x1C);
        func_020bcec4(spC, &data_021ebfe9, 0xC, sp14, 1, 0, 0);
        func_020abc28(func_ov101_022256e0(arg0 + 0x24, 1), spC);
        func_02016c68(spC);
        func_02016c74(sp14);
        func_020ad0b8(func_ov101_022256e0(arg0 + 0x24, 1), 0x14, 0x14);
    }
    var_r5  = (s32) (0);
    temp_r4 = (s32) (arg0 + 0x24);
    do {
        func_020abffc(func_ov101_022256e0(temp_r4, var_r5), 5, -1, 0);
        func_020ac300(func_ov101_022256e0(temp_r4, var_r5), 0);
        func_020ac40c(func_ov101_022256e0(temp_r4, var_r5), 0);
        func_020ac32c(func_ov101_022256e0(temp_r4, var_r5), 1, 0);
        func_020aced0(func_ov101_022256e0(temp_r4, var_r5));
        func_020ace88(func_ov101_022256e0(temp_r4, var_r5), 5);
        func_020ac2f0(func_ov101_022256e0(temp_r4, var_r5), 0xE39);
        func_020ad208(func_ov101_022256e0(temp_r4, var_r5), 0x64);
        func_020ad218(func_ov101_022256e0(temp_r4, var_r5), 5);
        func_020a6f74(func_ov101_022256e0(temp_r4, var_r5), 1);
        var_r5 += 1;
    } while (var_r5 < 2);
    func_020af480(arg0, *(PAIR8 *) (&data_ov101_0222c138));
}
}
