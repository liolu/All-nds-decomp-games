/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02004634();                         /* extern */
M2C_UNK func_02010c78();                         /* extern */
M2C_UNK func_02021ad4();                      /* extern */

void *func_020225d4(void *arg0) {
    s32 temp_r5;

    temp_r5 = M2C_FIELD(arg0, s32 *, 0x130);
    if (temp_r5 != 0) {
        func_02010c78(temp_r5);
        func_02004634(temp_r5);
    }
    func_02021ad4(arg0 + 4);
    return arg0;
}
