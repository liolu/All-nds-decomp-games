/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_ov102_02224dbc(...);
s32 func_020a74d8(...);
s32 func_020a6f30(...);
s32 func_ov102_02224c20(...);
void func_020b7848(...);
void func_020ac428(...);
void func_02016c74(...);
void func_01fff558(...);
void func_020b61e8(...);
void func_02002a58(...);
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_ov102_02227f30;

void func_ov102_02224cf4(s32 arg0) {
    s32 sp1C[2];
    s32 sp14[2];
    s32 spC[2];

    func_ov102_02224dbc(arg0);
    if ((func_020a74d8(arg0 + 0x3D0) != 0) && (func_020a6f30(arg0 + 0x3D0) != 0)) {
        if (func_ov102_02224c20(arg0 + 0x5C) != 0) {
            func_020b7848(sp1C, arg0 + 0x3D0);
            func_020ac428(arg0 + 0x78, sp1C, 0, 1, 0, 0, 1);
            func_02016c74(sp1C);
        }
        if ((func_020a74d8(arg0 + 0x3C8) != 0) && (func_020a6f30(arg0 + 0x3C8) != 0)) {
            func_020b7848(sp14, arg0 + 0x3D0);
            func_020ac428(arg0 + 0x3C8, sp14, 1, 1, 0, 0, 1);
            func_02016c74(sp14);
        }
    }
    func_01fff558(spC, arg0, *(PAIR8 *) (&data_ov102_02227f30));
    func_020b61e8(&data_021ebfe2, 0x1E, spC);
    func_02002a58(spC);
}
}
