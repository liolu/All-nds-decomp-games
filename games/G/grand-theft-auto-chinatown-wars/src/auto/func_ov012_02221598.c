/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020b7774();
void func_020a6cf8();
s32 func_020b439c();
extern M2C_UNK data_021ebfe8;
extern M2C_UNK data_021ec67c;

void func_ov012_02221598(void *arg0) {
    s32 sp3C[3];
    s32 sp30[3];
    s32 sp24[3];
    s32 sp18[3];
    s32 spC[3];
    s32 temp_r1;

    do {
        M2C_FIELD(arg0, s32 *, 0x88) = func_020b7774(0, 5);
        temp_r1                      = M2C_FIELD(arg0, s32 *, 0x88);
    } while (temp_r1 == M2C_FIELD(arg0, s32 *, 0x8C));
    switch (temp_r1) {
        case 0:
            func_020a6cf8(sp3C, &data_021ec67c);
            func_020b439c(&data_021ebfe8, 0x278, 0x64, 0x258, sp3C, 0, 1);
            break;
        case 1:
            func_020a6cf8(sp30, &data_021ec67c);
            func_020b439c(&data_021ebfe8, 0x279, 0x64, 0x258, sp30, 0, 1);
            break;
        case 2:
            func_020a6cf8(sp24, &data_021ec67c);
            func_020b439c(&data_021ebfe8, 0x27A, 0x64, 0x258, sp24, 0, 1);
            break;
        case 3:
            func_020a6cf8(sp18, &data_021ec67c);
            func_020b439c(&data_021ebfe8, 0x27B, 0x64, 0x258, sp18, 0, 1);
            break;
        case 4:
            func_020a6cf8(spC, &data_021ec67c);
            func_020b439c(&data_021ebfe8, 0x27C, 0x64, 0x258, spC, 0, 1);
            break;
    }
    M2C_FIELD(arg0, s32 *, 0x8C) = (s32) M2C_FIELD(arg0, s32 *, 0x88);
}
