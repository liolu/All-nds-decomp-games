/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020af2dc();
void func_02148adc();
void func_02001c44();
void func_020a1984();
extern M2C_UNK data_ov000_022178c8;
extern M2C_UNK func_020aa740;
extern M2C_UNK func_020aa800;

s32 func_ov000_0221356c(s32 arg0) {
    u32 var_r4;
    s32 var_r5;

    func_020af2dc(arg0);
    *(M2C_UNK *) arg0 = &data_ov000_022178c8;
    func_02148adc(arg0 + 0x1C, 2, 0xC, (s32) &func_020aa740, /* extra? */ &func_020aa800);
    var_r5 = arg0 + 0x34;
    var_r4 = arg0 + 0x4C;
    do {
        func_02001c44(var_r5);
        var_r5 += 0xC;
    } while ((u32) var_r5 < var_r4);
    do {
        func_020a1984((s32) var_r4);
        var_r4 += 4;
    } while (var_r4 < (u32) (arg0 + 0x54));
    return arg0;
}
