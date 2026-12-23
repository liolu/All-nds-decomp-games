/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02007ec0();                        /* extern */
s32 func_0207d0fc();                                /* extern */
extern M2C_UNK data_0214abe0;

s32 func_020c3be0(s32 arg0) {
    s32 var_r4;

    var_r4 = func_0207d0fc();
    if (var_r4 == 0) {
        return M2C_FIELD(&data_0214abe0, s32 *, 4);
    }
    if (func_02007ec0(arg0, var_r4) > 0x80) {
        var_r4 = M2C_FIELD(&data_0214abe0, s32 *, 4);
    }
    return var_r4;
}
