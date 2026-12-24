/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
typedef struct {
    s32 a;
    s32 b;
} PAIR8;
s32 func_020a74d8(...);
s32 func_020a6f30(...);
void func_020b89f4(...);
void func_020a3818(...);
void func_020a6d30(...);
void func_020b40d4(...);
s32 func_020aa570(...);
void func_020a6b2c(...);
void func_020a7e60(...);
void func_020aa8d0(...);
void func_020aa800(...);
void func_020a6bcc(...);
void func_020aa758(...);
void func_02002008(...);
void func_020a7f1c(...);
void func_020a6cf8(...);
void func_02001970(...);
void func_020a1694(...);
void func_01fff558(...);
void func_020a75c0(...);
void func_02002a58(...);
void func_020a7790(...);
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov101_0222b68c;
extern M2C_UNK data_ov101_0222b778;
extern M2C_UNK data_ov101_0222c290;
extern M2C_UNK data_ov101_0222c298;

void func_ov101_022281d4(s8 *arg0) {
    s32 sp4C[3];
    s32 sp40[3];
    s32 sp34[3];
    s32 sp28[3];
    s32 sp20[2];
    s32 sp1C[1];
    s32 sp18[1];
    s32 sp10[2];
    s32 sp8[2];

    if (func_020a74d8(arg0 + 0x1C) == 0) {
        return;
    }
    if (func_020a6f30(arg0 + 0x1C) != 0) {
        func_020b89f4(arg0 + 0x1C);
        func_020a3818(sp4C, (s32) ((M2C_UNK *) ((s8 *) &data_ov101_0222b778 + (0xC * M2C_FIELD(arg0, s32 *, 0x48)))));
        func_020a6d30(arg0 + 0x1C, sp4C, 0, 0);
        func_020b40d4(arg0 + 0x1C, *((M2C_UNK *) ((s8 *) &data_ov101_0222b68c + (M2C_FIELD(arg0, s32 *, 0x48) * 4))));
        if (func_020aa570(arg0 + 0x24) == 0) {
            func_020a6b2c(sp20, arg0 + 0x1C);
            func_020a7e60(sp40, &data_021ec7a8, sp20, 4, 1);
            func_020aa8d0(arg0 + 0x24, sp40);
            func_020aa800(sp40);
            func_020a6bcc(sp20);
            func_020aa758(sp34, arg0 + 0x24);
            func_02002008(sp1C, 1);
            func_020a7f1c(&data_021ec7a8, sp34, 5, 0, sp1C, 0);
            func_020aa800(sp34);
        }
        func_020a6cf8(sp28, arg0 + 0x1C);
        func_02001970(sp18, 0x2000);
        func_020a1694(arg0 + 0x30, sp28, sp18);
        func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov101_0222c298));
        func_020a75c0(arg0 + 0x1C, sp10);
        func_02002a58(sp10);
        func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov101_0222c290));
        func_020a7790(arg0 + 0x1C, arg0 + 0x30, sp8);
        func_02002a58(sp8);
    }
}
}
