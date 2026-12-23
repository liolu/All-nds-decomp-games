/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02004634();                         /* extern */
M2C_UNK func_020c04b0();                         /* extern */

void *func_020be574(void *arg0) {
    s32 temp_r4;

    func_02004634(M2C_FIELD(arg0, s32 *, 4));
    temp_r4 = M2C_FIELD(arg0, s32 *, 0);
    if (temp_r4 != 0) {
        func_020c04b0(temp_r4);
        func_02004634(temp_r4);
    }
    return arg0;
}
