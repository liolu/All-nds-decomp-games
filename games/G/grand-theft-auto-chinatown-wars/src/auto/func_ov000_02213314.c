/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020af2dc();
void func_ov000_0221335c();
void func_ov000_02213378();
void func_ov000_02213384();
void func_ov000_0220bab4();
extern M2C_UNK data_ov000_02217580;

s32 func_ov000_02213314(s32 arg0) {
    s32 var_r5;
    u32 temp_r5;
    u32 var_r4;

    func_020af2dc(arg0);
    *(M2C_UNK *) arg0 = &data_ov000_02217580;
    var_r5            = arg0 + 0xB0;
    var_r4            = arg0 + 0x1F4;
    do {
        func_ov000_0221335c(var_r5);
        var_r5 += 0x24;
    } while ((u32) var_r5 < var_r4);
    temp_r5 = arg0 + 0x398;
    do {
        func_ov000_02213378((s32) var_r4);
        var_r4 += 0x54;
    } while (var_r4 < temp_r5);
    func_ov000_02213384((s32) temp_r5);
    func_ov000_0220bab4(arg0);
    return arg0;
}
