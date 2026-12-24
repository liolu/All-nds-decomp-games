/* compiler: 2.0/sp1p6 -O2,p -thumb */
#include "m2c.h"

M2C_UNK func_02001c44();                         /* extern */
M2C_UNK func_ov000_022102cc();                   /* extern */

s32 func_ov000_02211eb4(s32 arg0) {
    u32 var_r5;
    u32 var_r5_2;
    u32 var_r5_3;

    var_r5 = arg0 + 4;
    do {
        func_02001c44(var_r5);
        var_r5 += 0xC;
    } while (var_r5 < (u32) (arg0 + 0x58));
    var_r5_2 = arg0 + 0x74;
    do {
        func_02001c44(var_r5_2);
        var_r5_2 += 0xC;
    } while (var_r5_2 < (u32) (arg0 + 0xC8));
    var_r5_3 = arg0 + 0xE4;
    do {
        func_02001c44(var_r5_3);
        var_r5_3 += 0xC;
    } while (var_r5_3 < (u32) (arg0 + 0x138));
    func_ov000_022102cc(arg0);
    return arg0;
}
