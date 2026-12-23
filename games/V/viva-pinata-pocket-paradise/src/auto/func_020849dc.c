/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020849b4();                    /* extern */

void func_020849dc(void *arg0) {
    s32 var_r0;

    if ((arg0 != NULL) && !(1 & M2C_FIELD(arg0, u8 *, 0x50))) {
        var_r0 = M2C_FIELD(arg0, s32 *, 0x18);
    } else {
        var_r0 = 0;
    }
    func_020849b4(var_r0, 3);
}
