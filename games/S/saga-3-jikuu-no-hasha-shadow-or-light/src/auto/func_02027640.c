/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

M2C_UNK func_02019038();                      /* extern */

s32 func_02027640(void *arg0) {
    s32 var_r2;

    var_r2 = 1;
    if (!(M2C_FIELD(arg0, s32 *, 0x1C) & 1)) {
        var_r2 = 0;
    }
    if (var_r2 == 0) {
        func_02019038(arg0 + 0x10);
        return 1;
    }
    return 0;
}
