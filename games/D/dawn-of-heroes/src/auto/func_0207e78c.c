/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02052a20();         /* extern */
s32 func_02054fb0();                       /* extern */
extern M2C_UNK data_020a70c4;

void func_0207e78c(s32 *arg0, M2C_UNK *arg1, s32 *arg2) {
    M2C_UNK *var_r6;
    s32 temp_r4;

    var_r6 = arg1;
    if (var_r6 == NULL) {
        var_r6 = &data_020a70c4;
    }
    temp_r4 = func_02054fb0(var_r6) + 1;
    func_02052a20(*arg0, var_r6, temp_r4);
    *arg2 += temp_r4;
    *arg0 += temp_r4;
}
