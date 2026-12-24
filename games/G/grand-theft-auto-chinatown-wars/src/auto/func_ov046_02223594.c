/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020af454();
s32 func_020a74d8();
void func_020a6cf8();
s32 func_020b439c();
void func_020abf34();
extern M2C_UNK data_021ebfe8;
extern M2C_UNK data_021ec67c;

void func_ov046_02223594(s32 arg0) {
    s32 spC[3];

    func_020af454(arg0);
    if (func_020a74d8(arg0 + 0x4C) != 0) {
        func_020a6cf8((s32) spC, (s32) &data_021ec67c);
        func_020b439c((s32) &data_021ebfe8, 0x303, 0x64, 0x258, /* extra? */ spC, /* extra? */ 0, /* extra? */ 1);
        func_020abf34(arg0 + 0x4C, 0);
    }
}
