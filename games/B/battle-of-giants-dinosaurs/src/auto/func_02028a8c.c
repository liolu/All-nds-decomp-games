/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02028acc();                    /* extern */

void func_02028a8c(s32 arg0, void **arg1) {
    s32 temp_r0;

    temp_r0 = M2C_FIELD(*arg1, s32(**)(void **, s32), 8)(arg1, 0xF8);
    if (temp_r0 != 0) {
        func_02028acc(temp_r0, arg0);
    }
}
