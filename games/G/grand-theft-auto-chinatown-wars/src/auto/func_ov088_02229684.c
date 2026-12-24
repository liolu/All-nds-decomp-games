/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020af2dc();
void func_020a297c();
void func_020aa740();
void func_02001c44();
extern M2C_UNK data_ov088_0222af74;
s32 func_ov088_02229684(s32 arg0) {
    u32 new_var;
    u32 new_var2;
    s32 var_r5;
    func_020af2dc(arg0);
    *((M2C_UNK *) arg0) = &data_ov088_0222af74;
    func_020a297c(arg0 + 0x1C);
    func_020aa740(arg0 + 0x24);
    new_var  = (u32) (0xD0 + arg0);
    var_r5   = arg0 - (-0x34);
    new_var2 = new_var;
    do {
        func_02001c44(var_r5);
        var_r5 += 0xC;
    } while (((u32) var_r5) < new_var2);
    return arg0;
}
