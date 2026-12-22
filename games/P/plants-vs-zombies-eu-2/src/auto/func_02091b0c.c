/* compiler: dsi/1.1 -O4,s */
#include "m2c.h"

M2C_UNK func_02091a84();      /* extern */

s32 func_02091b0c(M2C_UNK arg0) {
    u8 sp0;
    s32 var_r4;

    var_r4 = 1;
    func_02091a84(arg0, &sp0, 1);
    if (sp0 == 0) {
        var_r4 = 0;
    }
    return var_r4;
}
