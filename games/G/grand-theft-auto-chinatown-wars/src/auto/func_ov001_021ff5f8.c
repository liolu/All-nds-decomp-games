/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_ov001_021fd740();                       /* extern */
M2C_UNK func_ov001_021fd750();                   /* extern */
M2C_UNK func_ov001_021ff674(); /* extern */
M2C_UNK func_ov001_021ff6a8();         /* extern */
M2C_UNK func_ov001_021ff6cc();         /* extern */

s32 func_ov001_021ff5f8(s32 arg0, u32 arg1, s32 arg2, s32 arg3) {
    s32 spC;
    s32 sp8;
    s32 sp4;
    s32 temp_r0;
    s32 temp_r0_2;
    s32 var_r4;

    sp4     = arg2;
    sp8     = arg3;
    temp_r0 = func_ov001_021fd740((s32) (arg1 + (arg1 >> 0x1F)) >> 1);
    if (temp_r0 == 0) {
        return -1;
    }
    temp_r0_2 = func_ov001_021fd740((s32) arg1);
    spC       = temp_r0_2;
    if (temp_r0_2 == 0) {
        func_ov001_021fd750(temp_r0);
        return -1;
    }
    var_r4 = 0;
    do {
        func_ov001_021ff674(var_r4, temp_r0, arg1, sp4, sp8);
        func_ov001_021ff6a8(temp_r0, arg0, arg1);
        func_ov001_021ff6cc(arg0, arg1, spC);
        var_r4 += 1;
    } while (var_r4 < 2);
    func_ov001_021fd750(temp_r0);
    func_ov001_021fd750(spC);
    return 0;
}
