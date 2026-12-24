/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020b2af8();
void func_020fb6c8();
extern M2C_UNK data_021f034c;
void func_020b2c7c(s32 arg0, u32 arg1, s32 arg2) {
    s32 *new_var;
    s32 temp_r0;
    int new_var2;
    s32 temp_r2;
    s32 temp_r3;
    s32 new_var3;
    new_var3 = func_020b2af8();
    new_var2 = 5;
    temp_r3  = arg1 & 0x1F;
    temp_r0  = new_var3 + 0x34;
    temp_r2  = (arg1 >> new_var2) * 4;
    new_var  = (s32 *) (((s8 *) temp_r0) + temp_r2);
    *new_var = (*new_var) & (~(1 << temp_r3));
    *new_var = (arg2 << temp_r3) | (*new_var);
    func_020fb6c8((s32) (&data_021f034c));
}
