/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0200871c();                         /* extern */
M2C_UNK func_0204a210();                         /* extern */
M2C_UNK func_020ca1c4();                            /* extern */

void *func_020ca0d8(void *arg0) {
    s32 temp_r4;

    func_020ca1c4();
    temp_r4 = M2C_FIELD(arg0, s32 *, 8);
    if (temp_r4 != 0) {
        func_0204a210(temp_r4);
        func_0200871c(temp_r4);
    }
    return arg0;
}
