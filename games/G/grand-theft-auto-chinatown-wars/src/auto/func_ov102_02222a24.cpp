/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
typedef struct {
    s32 a;
    s32 b;
} PAIR8;
s32 func_ov102_022220b0(...);
s32 func_020a74d8(...);
s32 func_020a6f30(...);
void func_020b7848(...);
void func_020ac428(...);
void func_02016c74(...);
void func_01fff558(...);
void func_020b61e8(...);
void func_02002a58(...);
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_ov102_02228380;

void func_ov102_02222a24(s32 arg0) {
    s32 sp14[2];
    s32 spC[2];

    if ((func_020a74d8(func_ov102_022220b0(arg0 + 0x48, 0)) != 0) &&
        (func_020a6f30(func_ov102_022220b0(arg0 + 0x48, 0)) != 0) && (func_020a74d8(arg0 + 0x58) != 0) &&
        (func_020a6f30(arg0 + 0x58) != 0)) {
        func_020b7848(sp14, arg0 + 0x58);
        func_020ac428(func_ov102_022220b0(arg0 + 0x48, 0), sp14, 0, 1, 0, 0, 1);
        func_02016c74(sp14);
    }
    func_01fff558(spC, arg0, *(PAIR8 *) (&data_ov102_02228380));
    func_020b61e8(&data_021ebfe2, 0xF, spC);
    func_02002a58(spC);
}
}
