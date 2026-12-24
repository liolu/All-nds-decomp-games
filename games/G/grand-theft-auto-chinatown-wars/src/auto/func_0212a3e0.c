/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_021366d4();
M2C_UNK func_021366e8();
s32 func_02143940();
extern M2C_UNK data_021f5208;
void func_0212a3e0(s32 arg0) {
    s32 var_r4;
    M2C_UNK *var_r5;
    s32 sp0;
    s32 new_var;
    new_var = func_021366d4();
    var_r5  = &data_021f5208;
    sp0     = new_var;
    var_r4  = 0;
loop_1:
    if (((*((u8 *) (((s8 *) var_r5) + 0x5A))) != 0) && (func_02143940(var_r5, arg0 + 0x74, 0x20) == 0)) {
        *((u8 *) (((s8 *) var_r5) + 0x5A)) = 0U;
    } else {
        var_r4 += 1;
        var_r5 = (M2C_UNK *) (((s8 *) var_r5) + 0x5C);
        if (var_r4 < 4) {
            goto loop_1;
        }
    }

    func_021366e8(sp0);
}
