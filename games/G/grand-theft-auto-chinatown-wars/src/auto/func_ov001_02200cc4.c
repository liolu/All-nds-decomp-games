/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_021366d4();
s32 func_021366e8();
extern M2C_UNK data_ov001_0221c2b0;
extern M2C_UNK data_ov001_0221c334;
s32 func_ov001_02200cc4(s32 arg0) {
    s32 new_var;
    s32 temp_r2;
    s32 temp_r0;
    M2C_UNK *new_var2;
    s32 var_r4;
    temp_r0  = func_021366d4(arg0);
    new_var2 = &data_ov001_0221c2b0;
    new_var  = *((s32 *) (((s8 *) new_var2) + 0x6C));
    if ((*((s32 *) (((s8 *) new_var2) + 0x68))) == new_var) {
        var_r4 = 0;
    } else {
        var_r4                                = *((M2C_UNK *) (((s8 *) (&data_ov001_0221c334)) + (new_var * 4)));
        temp_r2                               = new_var + 1;
        *((s32 *) (0x6C + ((s8 *) new_var2))) = temp_r2;
        if (temp_r2 >= 4) {
            *((s32 *) (((s8 *) new_var2) + 0x6C)) = 0;
        }
    }
    func_021366e8(temp_r0, (s32) new_var2);
    return var_r4;
}
