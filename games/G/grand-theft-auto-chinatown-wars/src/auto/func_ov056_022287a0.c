/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020bcfa0();
void func_020b785c();
void func_02016c74();
s32 func_020a74d8();
void func_020a6d30();
void func_020b40d4();
void func_020a71f4();
void func_020b7b9c();
void func_020b8bfc();
extern M2C_UNK data_021ebfe9;

void func_ov056_022287a0(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 sp8[2];

    func_020bcfa0((s32) sp8, (s32) &data_021ebfe9, arg1, 0, /* extra? */ 1, /* extra? */ 0);
    func_020b785c(arg0 + 0x1C, (s32) sp8);
    func_02016c74((s32) sp8);
    if (func_020a74d8(arg0 + 0x1C) != 0) {
        func_020a6d30(arg0 + 0x1C, arg2, 0, 0);
        func_020b40d4(arg0 + 0x1C, arg3);
        func_020a71f4(arg0 + 0x1C, 0);
        func_020b7b9c(arg0 + 0x1C, 1);
        func_020b8bfc(arg0 + 0x1C, 0xAA);
    }
}
