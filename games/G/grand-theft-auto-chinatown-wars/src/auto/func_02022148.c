/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_01ff9590();                  /* extern */
s32 func_02021ee8();                             /* extern */
s32 func_02022cf8();         /* extern */
M2C_UNK func_020231a0();                            /* extern */
M2C_UNK func_020232dc();                    /* extern */
extern M2C_UNK data_021de1e4;

void func_02022148(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_r0;
    s32 var_r7;

    func_02021ee8();
    func_020231a0();
    temp_r0 = func_01ff9590(&data_021de1e4, 0xC);
    var_r7  = temp_r0;
    if (var_r7 != 0) {
        var_r7 = func_02022cf8(temp_r0, arg1, arg0 + 0x30, arg2, 2);
    }
    func_020232dc(func_02021ee8(arg0), var_r7);
}
