/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02008784();                         /* extern */
M2C_UNK func_0204870c();                      /* extern */
M2C_UNK func_020aa444();                         /* extern */

void *func_020aa56c(void *arg0) {
    s32 temp_r4;

    temp_r4 = M2C_FIELD(arg0, s32 *, 8);
    if (temp_r4 != 0) {
        func_020aa444(temp_r4);
        func_02008784(temp_r4);
    }
    func_0204870c(arg0 + 4);
    return arg0;
}
