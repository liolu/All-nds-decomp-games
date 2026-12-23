/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02047904();                    /* extern */

void func_02046108(void *arg0, s32 arg1) {
    s32 temp_r0;

    M2C_FIELD(arg0, s32 *, 0xB4) = arg1;
    temp_r0                      = M2C_FIELD(arg0, s32 *, 0xEC);
    if (temp_r0 != 0) {
        func_02047904(temp_r0, M2C_FIELD(arg0, s32 *, 0xB4));
    }
}
