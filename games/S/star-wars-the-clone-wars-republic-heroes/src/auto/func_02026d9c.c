/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02027238();                            /* extern */
M2C_UNK func_0206ab7c();                         /* extern */
M2C_UNK func_02080e08();                         /* extern */

void *func_02026d9c(void *arg0) {
    s32 temp_r4;

    func_02027238();
    temp_r4 = M2C_FIELD(arg0, s32 *, 0x18);
    if (temp_r4 != 0) {
        func_02080e08(temp_r4);
        func_0206ab7c(temp_r4);
    }
    return arg0;
}
