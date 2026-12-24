/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
extern "C" {
typedef struct {
    s32 a;
    s32 b;
} PAIR8;
s32 func_020aa570(...);
s32 func_ov063_0222663c(...);
void func_ov063_02229338(...);
s32 func_020b7be4(...);
void func_02016c74(...);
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
void func_020ace08(...);
void func_02002a58(...);
void func_020a80cc(...);
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov063_0222ed28;

void func_ov063_02229340(s8 *arg0) {
    s32 sp40[3];
    s32 sp34[3];
    s32 sp2C[2];
    s32 sp24[2];
    s32 sp1C[2];
    s32 sp18[1];
    s32 sp10[2];
    s32 var_r5;

    if (func_020aa570(arg0 + 0x228) != 0) {
        ((VC0 *) (((s8 *) arg0 + 0x228)))->v();
    }
    if (func_ov063_0222663c(arg0 + 0x378) != 0) {
        func_ov063_02229338(sp2C, arg0 + 0x378);
        if (func_020b7be4(sp2C) < 0x1E) {
            var_r5 = (s32) (1);
        } else {
            var_r5 = (s32) (0);
        }
        func_02016c74(sp2C);
        if (var_r5 == 0) {
            func_ov063_02229338(sp24, arg0 + 0x378);
            func_020a6b2c(sp1C, sp24);
            func_020a7e60(sp40, &data_021ec7a8, sp1C, 4, 1);
            func_020aa8d0(arg0 + 0x228, sp40);
            func_020aa800(sp40);
            func_020a6bcc(sp1C);
            func_02016c74(sp24);
            func_020aa758(sp34, arg0 + 0x228);
            func_02002008(sp18, 1);
            func_020a7f1c(&data_021ec7a8, sp34, 9, 0, sp18, 0);
            func_020aa800(sp34);
            func_020a8364(&data_021ec7a8, 0x4C8, 0, 0xD2, 0, 1, 1, 1);
            func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov063_0222ed28));
            func_020ace08(&data_021ec67c, sp10);
            func_02002a58(sp10);
            goto block_8;
        }
    } else {
    block_8:
        func_020a80cc(&data_021ec7a8, 1);
    }
}
}
