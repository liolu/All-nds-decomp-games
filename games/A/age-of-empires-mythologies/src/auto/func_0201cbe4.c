/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02004634();                         /* extern */
M2C_UNK func_0212b1ac();    /* extern */
extern M2C_UNK func_0201cbcc;

s32 *func_0201cbe4(s32 *arg0) {
    s32 temp_r4;

    temp_r4 = *arg0;
    if (temp_r4 != 0) {
        func_0212b1ac(temp_r4, 2, 8, &func_0201cbcc);
        func_02004634(temp_r4);
    }
    return arg0;
}
