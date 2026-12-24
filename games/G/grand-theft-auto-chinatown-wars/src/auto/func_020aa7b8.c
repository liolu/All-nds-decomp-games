/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020aa778();                /* extern */

void func_020aa7b8(M2C_UNK arg0, void *arg1) {
    s32 var_r1;

    if ((arg1 != NULL) && (*M2C_FIELD(arg1, s32 **, 0xC) != 0)) {
        var_r1 = 1;
    } else {
        var_r1 = 0;
    }
    func_020aa778(arg0, var_r1);
}
