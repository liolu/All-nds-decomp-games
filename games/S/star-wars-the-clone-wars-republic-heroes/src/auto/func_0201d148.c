/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0201d184();                /* extern */

s32 func_0201d148(M2C_UNK arg0, void *arg1) {
    s32 var_r1;

    if (M2C_FIELD(arg1, s32 *, 0) == 0x73706E61) {
        if (M2C_FIELD(arg1, u8 *, 4) != 0) {
            var_r1 = 1;
        } else {
            var_r1 = 0;
        }
        func_0201d184(arg0, var_r1);
        return 1;
    }
    return 0;
}
