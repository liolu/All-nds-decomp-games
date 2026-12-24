/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_021366d4();
s32 func_021366e8();
extern M2C_UNK data_021f9860;
M2C_UNK *func_0213782c(s32 arg0) {
    s32 new_var2;
    s32 *new_var;
    M2C_UNK *temp_r2;
    M2C_UNK *temp_r4;
    s32 temp_r0;
    temp_r0  = func_021366d4(arg0);
    new_var2 = (s32) (&data_021f9860);
    temp_r4  = *((M2C_UNK **) (((s8 *) (&data_021f9860)) + 0));
    if (temp_r4 == ((void *) 0)) {
        func_021366e8(temp_r0, new_var2);
        return (void *) 0;
    }
    temp_r2                                         = *temp_r4;
    *((M2C_UNK **) (((s8 *) (&data_021f9860)) + 0)) = temp_r2;
    if (temp_r2 == ((void *) 0)) {
        new_var  = (s32 *) (((s8 *) (&data_021f9860)) + 0x10);
        *new_var = 0;
    }
    func_021366e8(temp_r0, (s32) (&data_021f9860));
    return temp_r4;
}
