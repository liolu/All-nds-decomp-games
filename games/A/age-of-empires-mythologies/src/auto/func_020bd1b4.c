/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02004634();                         /* extern */
M2C_UNK func_0201e704();                         /* extern */

void *func_020bd1b4(void *arg0) {
    s32 temp_r5;
    s32 temp_r5_2;

    temp_r5 = M2C_FIELD(arg0, s32 *, 8);
    if (temp_r5 != 0) {
        func_0201e704(temp_r5);
        func_02004634(temp_r5);
    }
    temp_r5_2 = M2C_FIELD(arg0, s32 *, 4);
    if (temp_r5_2 != 0) {
        func_0201e704(temp_r5_2);
        func_02004634(temp_r5_2);
    }
    return arg0;
}
