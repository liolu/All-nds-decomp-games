/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020af2dc();
void func_020a297c();
void func_020aa740();
void func_02001c44();
void func_020a2a3c();
extern M2C_UNK data_ov088_0222b32c;
s32 func_ov088_02229350(s32 arg0) {
    u32 new_var;
    s32 var_r5;
    func_020af2dc(arg0);
    *((M2C_UNK *) arg0) = &data_ov088_0222b32c;
    func_020a297c(arg0 + (var_r5 = 0x1C));
    func_020aa740(arg0 + 0x28);
    func_02001c44(arg0 + 0x34);
    var_r5  = arg0 + 0x44;
    new_var = (u32) (arg0 + 0x68);
    do {
        func_02001c44(var_r5);
        var_r5 += 0xC;
    } while (((u32) var_r5) < new_var);
    new_var = arg0;
    func_020a2a3c(arg0 + 0x88, 0, 0);
    return new_var;
}
