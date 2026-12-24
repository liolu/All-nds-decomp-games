/* compiler: 2.0/sp1p6 -O2,p -thumb */
#include "m2c.h"

M2C_UNK func_02001c44();                         /* extern */
M2C_UNK func_02148adc(); /* extern */
extern M2C_UNK func_02016cf4;
extern M2C_UNK func_ov000_021ff0f0;

s32 func_ov000_021ff0a0(s32 arg0) {
    u32 var_r5;
    u32 var_r5_2;

    var_r5 = arg0 + 0xC;
    do {
        func_02001c44(var_r5);
        var_r5 += 0xC;
    } while (var_r5 < (u32) (arg0 + 0x24));
    var_r5_2 = arg0 + 0x2C;
    do {
        func_02001c44(var_r5_2);
        var_r5_2 += 0xC;
    } while (var_r5_2 < (u32) (arg0 + 0x44));
    func_02148adc(arg0 + 0x48, 2, 8, &func_ov000_021ff0f0, &func_02016cf4);
    return arg0;
}
