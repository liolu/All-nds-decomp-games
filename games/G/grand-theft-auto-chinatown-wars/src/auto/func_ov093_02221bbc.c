/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a2660();
s32 func_020a6f30();
s32 func_020a74d8();
M2C_UNK func_020ac968();
M2C_UNK func_020b400c();
s32 func_ov093_022212bc();
extern M2C_UNK data_021ec67c;
void func_ov093_02221bbc(s32 arg0) {
    s32 spC[2];
    s32 sp4[2];
    s32 sp0;
    s32 temp_r0;
    s32 temp_r4;
    s32 var_r5;
    sp0    = arg0;
    var_r5 = 0;
    do {
        func_ov093_022212bc(arg0 + 0x1C, var_r5);
        if (func_020a74d8() != 0) {
            func_ov093_022212bc(arg0 + 0x1C, var_r5);
            if (func_020a6f30() != 0) {
                func_020b400c(spC, &data_021ec67c);
                func_020ac968(func_ov093_022212bc(arg0 + 0x1C, var_r5), spC, 0x03000000);
                func_020a2660(spC);
            }
        }
        var_r5 += 1;
    } while (var_r5 < 2);
    if (func_020a74d8(sp0 + 0x34) != 0) {
        func_020b400c(sp4, &data_021ec67c);
        temp_r0 = sp0 + 0x34;
        sp0     = temp_r0;
        func_020ac968(temp_r0, sp4, 0x03000000);
        func_020a2660(sp4);
    }
}
