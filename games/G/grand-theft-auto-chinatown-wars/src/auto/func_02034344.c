/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_01ff9590();                  /* extern */
M2C_UNK func_020c3320(); /* extern */
s32 func_020c63d4();                 /* extern */
extern M2C_UNK data_021eca1c;

void func_02034344(s32 arg0) {
    s32 sp8;
    s32 temp_r0;
    s32 var_r2;

    temp_r0 = func_01ff9590(&data_021eca1c, 0x144);
    var_r2  = temp_r0;
    if (var_r2 != 0) {
        sp8    = 0x19000;
        var_r2 = func_020c63d4(temp_r0, arg0, &sp8);
    }
    func_020c3320(arg0 + 0xDE8, arg0, var_r2, 1, 0, 0);
}
