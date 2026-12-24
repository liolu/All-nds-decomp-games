/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_0200bb64();
s32 func_02002db4();
s32 func_0200490c();
s32 func_02002ef4();
void func_02004948();
void func_02002ed8();
void func_0200bc68();
extern M2C_UNK data_02172268;
extern M2C_UNK data_02172284;

s32 func_0200bb7c(s32 arg0, s32 arg1, s32 arg2) {
    s32 sp0;
    s32 temp_r0;
    s32 temp_r4;
    s32 temp_r5;
    s32 var_r6;
    s32 temp_r0_2;

    func_0200bb64(arg0);
    temp_r0 = func_02002db4((s32) &data_02172268, arg1);
    temp_r5 = *((M2C_UNK *) ((s8 *) &data_02172284 + (temp_r0 * 0x14)));
    sp0     = func_0200490c(temp_r5);
    if (temp_r5 != func_02002ef4((s32) &data_02172268, temp_r0, sp0, temp_r5)) {
        func_02004948(sp0);
        sp0 = 0;
    }
    func_02002ed8((s32) &data_02172268, temp_r0);
    temp_r0_2 = func_02002db4((s32) &data_02172268, arg2);
    temp_r4   = *((M2C_UNK *) ((s8 *) &data_02172284 + (temp_r0_2 * 0x14)));
    var_r6    = func_0200490c(temp_r4);
    if (temp_r4 != func_02002ef4((s32) &data_02172268, temp_r0_2, var_r6, temp_r4)) {
        func_02004948(var_r6);
        var_r6 = 0;
    }
    func_02002ed8((s32) &data_02172268, temp_r0_2);
    func_0200bc68(arg0, sp0, var_r6, 0);
    return arg0;
}
