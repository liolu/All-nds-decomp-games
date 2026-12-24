/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020af2dc();
void func_ov000_02212158();
void func_02001c44();
void func_02148adc();
void func_ov000_02212260();
extern M2C_UNK data_ov000_02217778;
extern M2C_UNK func_ov000_02211870;
extern M2C_UNK func_ov000_0221221c;

s32 func_ov000_022121c8(s32 arg0) {
    u32 temp_r4;
    s32 var_r5;

    func_020af2dc(arg0);
    *(M2C_UNK *) arg0 = &data_ov000_02217778;
    func_ov000_02212158(arg0 + 0x1C);
    var_r5  = arg0 + 0x44;
    temp_r4 = arg0 + 0xD4;
    do {
        func_02001c44(var_r5);
        var_r5 += 0xC;
    } while ((u32) var_r5 < temp_r4);
    func_02148adc((s32) temp_r4, 0xC, 0x70, (s32) &func_ov000_0221221c, /* extra? */ &func_ov000_02211870);
    func_ov000_02212260(arg0);
    return arg0;
}
