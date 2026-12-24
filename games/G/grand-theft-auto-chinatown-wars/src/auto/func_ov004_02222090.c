/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov004_02221bf8();
s32 func_ov004_02222404();
s32 func_020aac08();
void func_020aabfc();
void func_020aa758();
void func_020a7f1c();
void func_020aa800();
void func_020aa654();
void func_020aa9f0();
void func_020a80cc();
void func_020aa740();
void func_020a6cf8();
void func_020a8108();
extern s8 data_021e11c4;
extern M2C_UNK data_021ec7a8;
extern s32 data_027e06f4;
extern M2C_UNK data_027e06f8;

void func_ov004_02222090(void *arg0) {
    s32 sp3C[3];
    s32 sp30[3];
    s32 sp24[3];
    s32 sp18[3];
    s32 spC[3];
    s32 sp8[1];
    u32 temp_r0;
    u8 var_r1;

    if (M2C_FIELD(arg0, u8 *, 0xE4) != 0) {
        func_ov004_02221bf8(arg0, 0);
    }
    temp_r0 = (u32) func_ov004_02222404(arg0);
    if (temp_r0 < 2U) {
        var_r1 = 1;
    } else {
        var_r1 = 0;
    }
    M2C_FIELD(arg0, u8 *, 0xE5) = var_r1;
    if (M2C_FIELD(arg0, u8 *, 0xE5) == 0) {
        data_021e11c4 = 1;
        if (func_020aac08(arg0 + 0x84) != 0) {
            func_020aabfc(arg0 + 0x84, 0);
        }
        func_020aa758(sp3C, arg0 + 0xAC);
        (*(s32 *) sp8) = 0x1000;
        func_020a7f1c(&data_021ec7a8, sp3C, 9, 0, sp8, 0);
        func_020aa800(sp3C);
        func_020aa654(arg0 + 0xA0, 0);
        func_020aa9f0(arg0 + 0xA0, 0);
        func_020a80cc(&data_021ec7a8, 1);
        func_020aa740(sp24);
        func_020a6cf8(sp30, arg0 + 0x7C);
        func_020a8108(&data_021ec7a8, sp30, 0, 0x3C, 7, sp24);
        func_020aa800(sp24);
    }
    if (temp_r0 != M2C_FIELD(*((M2C_UNK *) ((s8 *) &data_027e06f8 + (data_027e06f4 * 4))), s32 *, 0xE7C)) {
        func_020aa758(sp18, arg0 + 0xAC);
        (*(s32 *) sp8) = 0x1000;
        func_020a7f1c(&data_021ec7a8, sp18, 9, 0, sp8, 0);
        func_020aa800(sp18);
        func_020aa654(arg0 + 0xA0, 0);
        func_020aa9f0(arg0 + 0xA0, 0);
        func_020a80cc(&data_021ec7a8, 1);
        func_020aa740(sp24);
        func_020a6cf8(spC, arg0 + 0x7C);
        func_020a8108(&data_021ec7a8, spC, 0, 0x3C, 7, sp24);
        func_020aa800(sp24);
    }
}
