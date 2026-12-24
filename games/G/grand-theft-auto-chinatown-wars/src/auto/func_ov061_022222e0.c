/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_ov061_02222494();
void func_020bcfa0();
s32 func_ov061_0222146c();
void func_020b785c();
void func_02016c74();
void func_020a3818();
void func_020a6d30();
void func_020b40d4();
void func_020b8bfc();
void func_020b8b38();
void func_020bceb8();
void func_020abc28();
void func_02016c68();
void func_020abd84();
void func_020abdb8();
void func_020acb28();
void func_020a71f4();
void func_02002008();
void func_020a1694();
void func_020a17e8();
void func_020a6f74();
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_ov061_02223384;
extern M2C_UNK data_ov061_02223390;
extern s32 data_ov061_022233e4;
extern M2C_UNK data_ov061_02223450;

void func_ov061_022222e0(s32 arg0) {
    s32 sp50[3];
    s32 sp44[3];
    s32 sp38[3];
    s32 sp2C[3];
    s32 sp24[2];
    s32 sp1C[2];
    s32 sp18[1];
    s32 sp10[2];
    s32 spC;
    M2C_UNK *sp8;
    s32 *var_r7;
    s32 temp_r6;
    s32 var_r4;

    sp8     = &data_ov061_02223450;
    spC     = arg0;
    var_r7  = &data_ov061_022233e4;
    var_r4  = 0;
    temp_r6 = arg0 + 0x44;
    spC     = arg0 + 0x1C;
    do {
        func_020bcfa0(sp24, &data_021ebfe9, func_ov061_02222494(spC, var_r4), 0, 1, 0);
        func_020b785c(func_ov061_0222146c(temp_r6, var_r4), sp24);
        func_02016c74(sp24);
        func_020a3818(sp50, sp8);
        func_020a6d30(func_ov061_0222146c(temp_r6, var_r4), sp50, 0, 0);
        func_020b40d4(func_ov061_0222146c(temp_r6, var_r4), *var_r7);
        func_020b8bfc(func_ov061_0222146c(temp_r6, var_r4), 0x32);
        if (var_r4 == 0) {
            func_020b8b38(func_ov061_0222146c(temp_r6, var_r4), 2);
        }
        if (var_r4 == 1) {
            func_020bceb8(sp1C, &data_021ebfe9, 1, 0);
            func_020abc28(arg0 + 0x248, sp1C);
            func_02016c68(sp1C);
            func_020a3818(sp44, &data_ov061_02223384);
            func_020abd84(arg0 + 0x248, sp44, 1);
            func_020abdb8(arg0 + 0x248, 0xB4);
            func_020acb28(arg0 + 0x248, 1);
            func_020a71f4(arg0 + 0x248, 0);
        }
        if (var_r4 == 2) {
            func_020b8b38(func_ov061_0222146c(temp_r6, var_r4), 3);
        }
        var_r4 += 1;
        var_r7 = (s32 *) ((s8 *) var_r7 + 4);
        sp8    = (M2C_UNK *) ((s8 *) sp8 + 0xC);
    } while (var_r4 < 3);
    func_02002008(sp18, 5);
    func_020a3818(sp38, &data_ov061_02223390);
    func_020a1694(arg0 + 0xE8, sp38, sp18);
    func_020a17e8(arg0 + 0xE8, 1, 1, 1, 1, 0);
    func_020bcfa0(sp10, &data_021ebfe9, func_ov061_02222494(arg0 + 0x1C, 3), 0, 1, 0);
    func_020b785c(arg0 + 0x260, sp10);
    func_02016c74(sp10);
    func_020a3818(sp2C, &data_ov061_02223390);
    func_020a6d30(arg0 + 0x260, sp2C, 0, 0);
    func_020b40d4(arg0 + 0x260, 5);
    func_020a6f74(arg0 + 0x260, 1);
}
