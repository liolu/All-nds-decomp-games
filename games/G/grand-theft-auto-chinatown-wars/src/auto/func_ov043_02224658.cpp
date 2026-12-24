/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
typedef struct {
    s32 a;
    s32 b;
} PAIR8;
s32 func_020a74d8(...);
s32 func_020a6f30(...);
void func_020b7848(...);
void func_020ac428(...);
void func_02016c74(...);
void func_01fff558(...);
void func_020ace08(...);
void func_02002a58(...);
s32 func_ov043_02224200(...);
void func_020a3818(...);
void func_020a7564(...);
extern M2C_UNK data_ov043_02227094;
extern M2C_UNK data_ov043_02227470;

void func_ov043_02224658(s32 arg0) {
    s32 sp1C[3];
    s32 sp14[2];
    s32 spC[2];

    if ((func_020a74d8(arg0 + 0x58) != 0) && (func_020a6f30(arg0 + 0x58) != 0) && (func_020a74d8(arg0 + 0x3C) != 0) &&
        (func_020a6f30(arg0 + 0x3C) != 0)) {
        func_020b7848(sp14, arg0 + 0x58);
        func_020ac428(arg0 + 0x3C, sp14, 2, 1, 0, 0, 1);
        func_02016c74(sp14);
        func_01fff558(spC, arg0, *(PAIR8 *) (&data_ov043_02227470));
        func_020ace08(arg0 + 0x3C, spC);
        func_02002a58(spC);
    }
    if ((func_020a74d8(func_ov043_02224200(arg0 + 0x80, 0)) != 0) &&
        (func_020a6f30(func_ov043_02224200(arg0 + 0x80, 0)) != 0)) {
        func_020a3818(sp1C, &data_ov043_02227094);
        func_020a7564(func_ov043_02224200(arg0 + 0x80, 0), sp1C);
    }
}
}
