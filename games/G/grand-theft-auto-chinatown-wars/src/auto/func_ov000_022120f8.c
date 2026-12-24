/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020af2dc();
void func_ov000_02212074();
void func_ov000_02212158();
void func_02001c44();
void func_02148adc();
void func_ov000_0221201c();
extern M2C_UNK data_ov000_022175f0;
extern M2C_UNK func_ov000_022117c0;
extern M2C_UNK func_ov000_02212094;
s32 func_ov000_022120f8(s32 arg0) {
    u32 temp_r4;
    s32 var_r5;
    func_020af2dc(arg0);
    *((M2C_UNK *) arg0) = &data_ov000_022175f0;
    func_ov000_02212074(arg0 + 0x1C);
    func_ov000_02212158(0x44 + arg0);
    var_r5  = arg0 + 0x6C;
    temp_r4 = arg0 + 0x2A0;
    do {
        func_02001c44(var_r5);
        var_r5 += 0xC;
    } while (((u32) var_r5) < temp_r4);
    func_02148adc((s32) temp_r4, 0x2F, 0x2C, (s32) (&func_ov000_02212094), &func_ov000_022117c0);
    func_ov000_0221201c(arg0 + 0xAC0);
    return arg0;
}
