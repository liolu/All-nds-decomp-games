/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0206cf40();                    /* extern */
s32 func_02074fa0();         /* extern */

void func_02075074(void **arg0, M2C_UNK arg1) {
    s32 sp0;
    void *temp_r4;

    temp_r4 = *arg0;
    if (func_02074fa0(arg0, arg1, &sp0) != 0) {
        func_0206cf40(M2C_FIELD(temp_r4, s32 *, 0x5C8), sp0);
    }
}
