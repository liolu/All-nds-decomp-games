/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
void func_020af750(...);
s32 func_ov048_022240c8(...);
s32 func_020a1988(...);
void func_020a22a0(...);
void func_020bcfa0(...);
void func_020b785c(...);
void func_02016c74(...);
void func_020b8824(...);
void func_020a3818(...);
void func_020a6d30(...);
void func_020b40d4(...);
void func_020b8c48(...);
void func_020b8bfc(...);
void func_020b7bc4(...);
void func_02016c80(...);
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_ov048_022275b4;
extern M2C_UNK data_ov048_02228100;

void func_ov048_02224008(s8 *arg0) {
    s32 sp14[3];
    s32 spC[2];

    func_020af750(arg0, M2C_FIELD(arg0, s32 *, 0x40), M2C_FIELD(arg0, s32 *, 0x3C), 7, 1, 0, 1);
    if (func_ov048_022240c8(&data_ov048_02228100) == 0) {
        func_020a22a0(func_020a1988(0), 0xF, 0, 1);
    }
    if (M2C_FIELD(arg0, s32 *, 0x5C) == 0) {
        func_020bcfa0(spC, &data_021ebfe9, arg0 + 0x70, 0, 1, 0);
        func_020b785c(arg0 + 0x34, spC);
        func_02016c74(spC);
        func_020b8824(arg0 + 0x34, 0x17);
        func_020a3818(sp14, &data_ov048_022275b4);
        func_020a6d30(arg0 + 0x34, sp14, 0, 0);
        func_020b40d4(arg0 + 0x34, 0x118);
        func_020b8c48(arg0 + 0x34, 0);
        func_020b8bfc(arg0 + 0x34, 0x32);
        func_020b7bc4(arg0 + 0x34, 1);
        func_02016c80(arg0 + 0x44);
    }
}
}
