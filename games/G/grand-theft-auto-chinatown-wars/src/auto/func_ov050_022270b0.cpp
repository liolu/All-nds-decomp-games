/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
typedef struct {
    s32 a;
    s32 b;
} PAIR8;
s32 func_020a6f30(...);
void func_020a7e3c(...);
s32 func_020ad91c(...);
void func_02002008(...);
void func_020a3818(...);
void func_020a1694(...);
void func_020a7edc(...);
void func_020aa8d0(...);
void func_020aa800(...);
void func_02001970(...);
void func_02001c34(...);
void func_020b231c(...);
void func_01fff558(...);
void func_020a76b8(...);
void func_02002a58(...);
void func_ov050_022271a0(...);
void func_020adaa8(...);
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov000_0221afc8;
extern M2C_UNK data_ov050_0222a004;
extern M2C_UNK data_ov050_0222b8a8;

void func_ov050_022270b0(s32 arg0) {
    s32 sp40[3];
    s32 sp34[3];
    s32 sp28[3];
    s32 sp1C[3];
    s32 sp18[1];
    s32 sp14[1];
    s32 sp10[1];
    s32 spC[1];
    s32 sp4[2];

    if (func_020a6f30(&data_021ec67c) != 0) {
        func_020a7e3c(&data_021ec7a8, 0, 1);
        if (func_020ad91c(&data_021ec67c) != 0) {
            func_020a7e3c(&data_021ec7a8, 1, 1);
        }
    }
    func_02002008(sp18, 5);
    func_020a3818(sp40, &data_ov050_0222a004);
    func_020a1694(arg0 + 0x548, sp40, sp18);
    func_020a3818(sp34, &data_ov050_0222a004);
    func_020a7edc(sp28, &data_021ec7a8, sp34, 1, 1);
    func_020aa8d0(arg0 + 0x550, sp28);
    func_020aa800(sp28);
    func_02002008(spC, 0);
    func_02001970(sp14, 0x17BB0A);
    func_02001970(sp10, 0x202B8);
    func_02001c34(sp1C, sp14, sp10, spC);
    func_020b231c(&data_ov000_0221afc8, sp1C, 1);
    func_01fff558(sp4, arg0, *(PAIR8 *) (&data_ov050_0222b8a8));
    func_020a76b8(&data_021ec67c, sp4);
    func_02002a58(sp4);
    func_ov050_022271a0(arg0);
    func_020adaa8(&data_021ec67c, 0, 0);
}
}
