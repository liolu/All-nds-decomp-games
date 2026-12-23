/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02004634();                         /* extern */
M2C_UNK func_02007e10();                         /* extern */
M2C_UNK func_020be78c();                      /* extern */
M2C_UNK func_020c04b0();                         /* extern */

void *func_020bf5f0(void *arg0) {
    s32 temp_r4;

    func_02007e10(arg0 + 0x10);
    temp_r4 = M2C_FIELD(arg0, s32 *, 0xC);
    if (temp_r4 != 0) {
        func_020c04b0(temp_r4);
        func_02004634(temp_r4);
    }
    func_020be78c(arg0);
    return arg0;
}
