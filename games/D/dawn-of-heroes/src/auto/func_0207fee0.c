/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0207feb0();                                /* extern */
extern M2C_UNK data_020c5960;

s32 func_0207fee0(s32 arg0) {
    s32 var_r4;

    var_r4 = arg0;
    if (func_0207feb0() == 0) {
        var_r4 = M2C_FIELD(&data_020c5960, s32 *, 0x2C);
    }
    return var_r4;
}
