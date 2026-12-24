/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020af2dc();
void func_02148adc();
void func_ov087_0222a3f4();
extern M2C_UNK data_ov087_0222c484;
extern M2C_UNK func_02016cf4;
extern M2C_UNK func_ov087_02221250;
s32 func_ov087_0222a3a8(s32 arg0) {
    u32 new_var;
    s32 var_r5;
    func_020af2dc(arg0);
    *((M2C_UNK *) arg0) = &data_ov087_0222c484;
    func_02148adc(0x1C + arg0, 0x1A, 8, (s32) (&func_ov087_02221250), &func_02016cf4);
    var_r5  = arg0 + 0xEC;
    new_var = (u32) (arg0 + 0x494);
    do {
        func_ov087_0222a3f4(var_r5);
        var_r5 += 0x24;
    } while (((u32) var_r5) < new_var);
    return arg0;
}
