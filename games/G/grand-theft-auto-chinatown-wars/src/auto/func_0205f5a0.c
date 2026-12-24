/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001870();                         /* extern */
M2C_UNK func_0205fa74();                         /* extern */

void *func_0205f5a0(void *arg0) {
    s32 temp_r5;

    temp_r5 = M2C_FIELD(arg0, s32 *, 0);
    if (temp_r5 != 0) {
        if (temp_r5 != 0) {
            func_0205fa74(temp_r5);
            func_02001870(temp_r5);
        }
        M2C_FIELD(arg0, s32 *, 0) = 0;
    }
    M2C_FIELD(arg0, s8 *, 5) = 0;
    return arg0;
}
