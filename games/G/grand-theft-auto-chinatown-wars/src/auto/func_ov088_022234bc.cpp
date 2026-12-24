/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual void d4();
    virtual void d5();
    virtual void d6();
    virtual void d7();
    virtual void d8();
    virtual void d9();
    virtual void d10();
    virtual void v();
};
extern "C" {
typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_020af454(...);
s32 func_ov088_02223ce4(...);
s32 func_020a74d8(...);
void func_020abcc4(...);
void func_02016c74(...);
void func_020af480(...);
s32 func_020b7b34(...);
void func_020b7848(...);
void func_020ac428(...);
void func_01fff558(...);
void func_020ace08(...);
void func_02002a58(...);
void func_020a6cf8(...);
void func_ov088_02223618(...);
void func_02001970(...);
s32 func_020a15a0(...);
void func_020ac7d0(...);
void func_020ad3b4(...);
void func_020b400c(...);
void func_020ac5a4(...);
void func_020a2660(...);
void func_020b61e8(...);
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov088_0222ac98;
extern M2C_UNK data_ov088_0222aca0;
extern M2C_UNK data_ov088_0222aca8;

void func_ov088_022234bc(s32 arg0) {
    s32 sp50[3];
    s32 sp44[3];
    s32 sp3C[2];
    s32 sp34[2];
    s32 sp2C[2];
    s32 sp24[2];
    s32 sp20[1];
    s32 sp1C[1];
    s32 sp14[2];
    s32 spC[2];
    s32 temp_r5;

    func_020af454(arg0);
    ((VC0 *) ((M2C_UNK *) arg0))->v();
    if ((func_ov088_02223ce4(arg0) == 0) || (func_020a74d8(arg0 + 0x1C) == 0)) {
        return;
    }
    func_020abcc4(sp34, arg0 + 0x1C);
    temp_r5 = (s32) (func_020a74d8(sp34));
    func_02016c74(sp34);
    if (temp_r5 != 0) {
        func_020af480(arg0, *(PAIR8 *) (&data_ov088_0222aca8));
        return;
    }
    func_020abcc4(sp3C, &data_021ec67c);
    if ((func_020a74d8(sp3C) != 0) && (func_020b7b34(sp3C) > 0)) {
        func_020b7848(sp2C, sp3C);
        func_020ac428(arg0 + 0x1C, sp2C, -1, 1, 0, 0, 1);
        func_02016c74(sp2C);
        func_01fff558(sp24, arg0, *(PAIR8 *) (&data_ov088_0222aca0));
        func_020ace08(arg0 + 0x1C, sp24);
        func_02002a58(sp24);
    } else {
        func_020a6cf8(sp50, &data_021ec67c);
        func_020a6cf8(sp44, arg0 + 0x1C);
        func_ov088_02223618(sp20, sp50, sp44);
        func_02001970(sp1C, 0x7800);
        if (func_020a15a0(sp20, sp1C) != 0) {
            func_020ac7d0(arg0 + 0x1C, 0x100000, 0);
            func_020ad3b4(arg0 + 0x1C, 0xFF, 0x40100000, 0);
        } else {
            func_020b400c(sp14, &data_021ec67c);
            func_020ac5a4(arg0 + 0x1C, sp14, 0x03000000);
            func_020a2660(sp14);
        }
        func_01fff558(spC, arg0, *(PAIR8 *) (&data_ov088_0222ac98));
        func_020b61e8(&data_021ebfe2, 9, spC);
        func_02002a58(spC);
    }
    func_02016c74(sp3C);
}
}
