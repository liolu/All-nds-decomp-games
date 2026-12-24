/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
typedef struct {
    s32 a;
    s32 b;
} PAIR8;
s32 func_020a74d8(...);
s32 func_020a6f30(...);
s32 func_020b787c(...);
s32 func_020aa570(...);
void func_020a6b2c(...);
void func_020a7e60(...);
void func_020aa8d0(...);
void func_020aa800(...);
void func_020a6bcc(...);
void func_020aa758(...);
void func_02002008(...);
void func_020a7f1c(...);
void func_020a8364(...);
void func_01fff558(...);
void func_ov110_02222428(...);
void func_02002a58(...);
void func_020ace08(...);
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov110_022243d0;
extern M2C_UNK data_ov110_02224518;

void func_ov110_02222318(s8 *arg0) {
    s32 sp38[3];
    s32 sp2C[3];
    s32 sp24[2];
    s32 sp20[1];
    s32 sp18[2];
    s32 sp10[2];

    if ((func_020a74d8(arg0 + 0x2C) != 0) && (func_020a6f30(arg0 + 0x2C) != 0) && (func_020b787c(arg0 + 0x2C) != 0)) {
        if (func_020aa570(arg0 + 0x38) == 0) {
            func_020a6b2c(sp24, arg0 + 0x2C);
            func_020a7e60(sp38, &data_021ec7a8, sp24, 4, 1);
            func_020aa8d0(arg0 + 0x38, sp38);
            func_020aa800(sp38);
            func_020a6bcc(sp24);
            func_020aa758(sp2C, arg0 + 0x38);
            func_02002008(sp20, 1);
            func_020a7f1c(&data_021ec7a8, sp2C, 9, 0, sp20, 0);
            func_020aa800(sp2C);
        }
        if ((M2C_FIELD(arg0, u8 *, 0x46) != 0) && (M2C_FIELD(arg0, u8 *, 0x45) != 0)) {
            func_020a8364(&data_021ec7a8, 0x4C7, 0, 0xD2, 0, 1, 1, 1);
        }
        if (M2C_FIELD(arg0, u8 *, 0x70) != 0) {
            func_01fff558(sp18, arg0, *(PAIR8 *) (&data_ov110_022243d0));
            func_ov110_02222428(arg0 + 0x48, sp18);
            func_02002a58(sp18);
        }
        func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov110_02224518));
        func_020ace08(&data_021ec67c, sp10);
        func_02002a58(sp10);
    }
}
}
