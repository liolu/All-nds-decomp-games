/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_ov020_02222198();
void func_02002008();
s32 func_ov020_02222fa0();
void func_020a6cf8();
void func_020a15b0();
void func_020bdc44();
s32 func_020ad9e8();
s32 func_020a74d8();
s32 func_020b7774();
s32 func_020b439c();
void func_02016c68();
s32 func_020a17c8();
extern M2C_UNK data_021ebfe8;
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec67c;

void func_ov020_022244d0(s32 arg0) {
    s32 sp48[3];
    s32 sp3C[3];
    s32 sp30[3];
    s32 sp24[3];
    s32 sp1C[2];
    s32 sp14[2];
    s32 sp10[1];
    s32 spC[1];
    s32 temp_r0;

    if (func_ov020_02222198(8) != 0) {
        func_02002008(sp10, 0x1E);
        if (func_ov020_02222fa0(arg0 + 0x484, sp10, 0) == 0) {
            func_02002008(spC, 0x1E);
            func_020a6cf8(sp48, &data_021ec67c);
            func_020a15b0(sp1C, sp48, spC, 0, 0);
            func_020bdc44(sp14, &data_021ebfe9, sp1C, 0, 0, 1, 1);
            if ((func_020ad9e8(&data_021ec67c) == 0) || (func_020a74d8(sp14) == 0)) {
                temp_r0 = func_020b7774(0, 0x64);
                if (temp_r0 < 0x21) {
                    func_020a6cf8(sp3C, &data_021ec67c);
                    func_020b439c(&data_021ebfe8, 0x348, 0x46, 0x64, sp3C, 0, 1);
                } else if (temp_r0 < 0x42) {
                    func_020a6cf8(sp30, &data_021ec67c);
                    func_020b439c(&data_021ebfe8, 0x349, 0x46, 0x64, sp30, 0, 1);
                } else {
                    func_020a6cf8(sp24, &data_021ec67c);
                    func_020b439c(&data_021ebfe8, 0x34A, 0x46, 0x64, sp24, 0, 1);
                }
            }
            func_02016c68(sp14);
            func_020a17c8(sp1C);
        }
    }
}
