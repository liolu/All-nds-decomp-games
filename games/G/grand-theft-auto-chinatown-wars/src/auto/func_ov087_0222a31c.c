/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020af2dc();
void func_02148adc();
void func_ov087_0222a36c();
void func_020a14b8();
extern M2C_UNK data_ov087_0222c4bc;
extern M2C_UNK func_020a4e24;
extern M2C_UNK func_ov087_02224a44;
s32 func_ov087_0222a31c(s32 arg0) {
    u32 temp_r4;
    s32 var_r5;
    func_020af2dc(arg0);
    *((M2C_UNK *) arg0) = &data_ov087_0222c4bc;
    func_02148adc(arg0 + 0x1C, 9, 8, (s32) (&func_ov087_02224a44), &func_020a4e24);
    var_r5  = arg0 - -0x64;
    temp_r4 = arg0 - -0x160;
    do {
        func_ov087_0222a36c(var_r5);
        var_r5 += 0x1C;
    } while (((u32) var_r5) < temp_r4);
    func_020a14b8((s32) temp_r4);
    return arg0;
}
