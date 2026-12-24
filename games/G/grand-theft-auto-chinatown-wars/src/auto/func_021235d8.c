/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02122934();
s32 func_02123368();
s32 func_0214625c();
extern M2C_UNK data_02170960;
extern void *data_021f37c4;
s32 func_021235d8(s32 *arg0, s32 *arg1) {
    s32 var_r0;
    s32 new_var;
    s32 new_var3;
    M2C_UNK *new_var4;
    void *new_var2;
    void *temp_r6;
    new_var4 = &data_02170960;
    temp_r6  = data_021f37c4;
    new_var3 = *arg1;
    new_var  = *arg0;
    new_var2 = temp_r6 + 0x498;
    var_r0   = func_02122934(new_var, 0x498 + temp_r6, new_var4);
    var_r0   = func_0214625c(var_r0, func_02122934(new_var3, new_var2, new_var4));
    if (!var_r0) {
        return func_02123368(new_var, new_var3);
    }
    if (!(*((s32 *) (((s8 *) data_021f37c4) + 0x6A0)))) {
        var_r0 = 0 - var_r0;
    }
    return var_r0;
}
