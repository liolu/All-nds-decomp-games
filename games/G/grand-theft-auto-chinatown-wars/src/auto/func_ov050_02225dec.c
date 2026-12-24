/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020bcfa0();
s32 func_ov050_02225654();
void func_020b785c();
void func_02016c74();
void func_020a3818();
void func_020a6d30();
void func_020b40d4();
void func_020a723c();
void func_020b7848();
void func_020bcec4();
s32 func_ov050_02225988();
void func_020abc28();
void func_02016c68();
void func_020b7b9c();
void func_020a6f74();
void func_020b7e8c();
void func_020b8c48();
void func_02002008();
void func_020b7f50();
void func_020b400c();
void func_020b83e0();
void func_020a2660();
void func_020b7dd0();
void func_020b7d30();
void func_020b4054();
void func_02001970();
void func_ov050_02222870();
void func_020b4124();
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_ov050_02229ff8;
extern M2C_UNK data_ov050_0222a04c;
extern M2C_UNK data_ov050_0222a130;

void func_ov050_02225dec(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 sp70[3];
    s32 sp64[3];
    s32 sp58[3];
    s32 sp4C[3];
    s32 sp40[3];
    s32 sp38[2];
    s32 sp30[2];
    s32 sp28[2];
    s32 sp24[1];
    s32 sp20[1];
    s32 sp18[2];
    s32 sp14[1];
    s32 sp10[1];
    s32 spC[1];
    s32 temp_r6;

    func_020bcfa0(sp38, &data_021ebfe9, arg2, 0, 1, 0);
    func_020b785c(func_ov050_02225654(arg0 + 0x1C, arg1), sp38);
    func_02016c74(sp38);
    func_020a3818(sp70, (s32) ((M2C_UNK *) ((s8 *) &data_ov050_0222a130 + (0xC * arg1))));
    func_020a6d30(func_ov050_02225654(arg0 + 0x1C, arg1), sp70, 0, 0);
    func_020b40d4(func_ov050_02225654(arg0 + 0x1C, arg1), *((M2C_UNK *) ((s8 *) &data_ov050_0222a04c + (arg1 * 4))));
    func_020a723c(func_ov050_02225654(arg0 + 0x1C, arg1), 1);
    func_020b7848(sp30, func_ov050_02225654(arg0 + 0x1C, arg1));
    func_020bcec4(sp28, &data_021ebfe9, arg3, sp30, 0, 0, 0);
    func_020abc28(func_ov050_02225988(arg0 + 0x34, arg1), sp28);
    func_02016c68(sp28);
    func_02016c74(sp30);
    func_020b7b9c(func_ov050_02225654(arg0 + 0x1C, arg1), 1);
    func_020a6f74(func_ov050_02225654(arg0 + 0x1C, arg1), 0);
    func_020b7e8c(func_ov050_02225654(arg0 + 0x1C, arg1), 3);
    func_020b8c48(func_ov050_02225654(arg0 + 0x1C, arg1), 6);
    if (arg1 == 0) {
        func_02002008(sp20, 1);
        func_02002008(sp24, 0x28);
        func_020a3818(sp64, &data_ov050_02229ff8);
        func_020b7f50(func_ov050_02225654(arg0 + 0x1C, arg1), sp64, 1, 0, 0, sp24, sp20);
    } else {
        if (arg1 == 1) {
            func_020b400c(sp18, func_ov050_02225654(arg0 + 0x1C, 0));
            func_02002008(sp10, 1);
            func_02002008(sp14, 0x28);
            func_020b83e0(func_ov050_02225654(arg0 + 0x1C, arg1), sp18, 1, 0, 0x20000021, sp14, sp10);
            func_020a2660(sp18);
        } else {
            func_02002008(sp20, 1);
            func_02002008(sp24, 0x28);
            func_020a3818(sp58, &data_ov050_02229ff8);
            func_020b7f50(func_ov050_02225654(arg0 + 0x1C, arg1), sp58, 1, 1, 0x20000021, sp24, sp20);
        }
        func_020b7dd0(func_ov050_02225654(arg0 + 0x1C, arg1), 1);
    }
    func_020b7d30(func_ov050_02225654(arg0 + 0x1C, arg1), 0x78);
    temp_r6 = func_ov050_02225654(arg0 + 0x1C, arg1);
    func_020b4054(sp40, func_ov050_02225654(arg0 + 0x1C, arg1));
    func_02001970(spC, 0x3C000);
    func_ov050_02222870(sp4C, sp40, spC);
    func_020b4124(temp_r6, sp4C);
}
