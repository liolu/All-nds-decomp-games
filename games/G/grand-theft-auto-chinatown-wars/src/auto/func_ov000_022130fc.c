/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020af2dc();
void func_ov000_02212158();
void func_02001c44();
void func_02148adc();
void func_ov000_02213210();
extern M2C_UNK data_ov000_02217af8;
extern M2C_UNK func_ov000_02211a6c;
extern M2C_UNK func_ov000_02213174;
extern M2C_UNK func_ov000_02213190;
extern M2C_UNK func_ov000_022131a0;
s32 func_ov000_022130fc(s32 arg0) {
    u32 temp_r4;
    s32 var_r5;
    func_020af2dc(arg0);
    *((M2C_UNK *) arg0) = &data_ov000_02217af8;
    func_ov000_02212158(arg0 + 0x1C);
    var_r5  = arg0 + 0x44;
    temp_r4 = arg0;
    temp_r4 = temp_r4 + 0x188;
    do {
        func_02001c44(var_r5);
        var_r5 += 0xC;
    } while (((u32) var_r5) < temp_r4);
    func_02148adc((s32) temp_r4, 0x1B, 0x28, (s32) (&func_ov000_02213174), &func_ov000_02213190);
    func_02148adc(arg0 + 0x80C, 2, 0x7C, (s32) (&func_ov000_022131a0), &func_ov000_02211a6c);
    func_ov000_02213210(arg0 + 0x90C);
    return arg0;
}
