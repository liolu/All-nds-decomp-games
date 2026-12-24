/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_021438a8();         /* extern */
s32 func_02145300();                       /* extern */
extern M2C_UNK data_02170960;

void func_02123be4(s32 *arg0, M2C_UNK *arg1, s32 *arg2) {
    M2C_UNK *var_r6;
    s32 temp_r4;

    var_r6 = arg1;
    if (var_r6 == NULL) {
        var_r6 = &data_02170960;
    }
    temp_r4 = func_02145300(var_r6) + 1;
    func_021438a8(*arg0, var_r6, temp_r4);
    *arg2 += temp_r4;
    *arg0 += temp_r4;
}
