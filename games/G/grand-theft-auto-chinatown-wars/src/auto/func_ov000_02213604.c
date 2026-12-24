/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020af2dc();
void func_02001c44();
void func_ov000_02213648();
void func_020aa740();
void func_020a297c();
extern M2C_UNK data_ov000_02217858;
s32 func_ov000_02213604(s32 arg0) {
    u32 temp_r4;
    s32 var_r5;
    func_020af2dc(arg0);
    *((M2C_UNK *) arg0) = &data_ov000_02217858;
    func_02001c44(arg0 + 0x34);
    var_r5  = arg0 + 0x40;
    temp_r4 = arg0 + 0x700;
    do {
        func_ov000_02213648(var_r5);
        var_r5 += 0x6C;
    } while (((u32) var_r5) < temp_r4);
    func_020aa740((s32) temp_r4);
    func_020a297c(arg0 + 0x70C);
    return arg0;
}
