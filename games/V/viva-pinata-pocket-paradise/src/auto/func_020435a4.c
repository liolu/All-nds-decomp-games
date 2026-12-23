/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern M2C_UNK data_020c3948;

s32 func_020435a4(void) {
    s32 var_r0;

    var_r0 = 0;
    if ((M2C_FIELD(&data_020c3948, void **, 8) != NULL) &&
        ((s32) M2C_FIELD(M2C_FIELD(&data_020c3948, void **, 8), s32 *, 0x24) > 0)) {
        var_r0 = 1;
    }
    return var_r0;
}
