/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020aa570();
s32 func_020a74d8();
void func_020aa758();
void func_02001968();
void func_020a7f1c();
void func_020aa800();
extern M2C_UNK data_021ec7a8;

s32 func_ov090_02221cbc(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 spC[3];
    s32 sp8[1];

    if (func_020aa570(arg0 + 8) == 0) {
        return 0;
    }
    if (func_020a74d8(arg0) == 0) {
        return 0;
    }
    func_020aa758((s32) spC, arg0 + 8);
    func_02001968((s32) sp8, arg3);
    func_020a7f1c((s32) &data_021ec7a8, (s32) spC, arg1, arg2, /* extra? */ sp8, /* extra? */ 0);
    func_020aa800((s32) spC);
    return 1;
}
