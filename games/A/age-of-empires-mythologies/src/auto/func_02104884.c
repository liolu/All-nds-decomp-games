/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02104854();                                /* extern */
extern M2C_UNK data_0216165c;

s32 func_02104884(s32 arg0) {
    s32 var_r4;

    var_r4 = arg0;
    if (func_02104854() == 0) {
        var_r4 = M2C_FIELD(&data_0216165c, s32 *, 0x2C);
    }
    return var_r4;
}
