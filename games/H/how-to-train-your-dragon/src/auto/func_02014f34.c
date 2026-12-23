/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02012b98();                     /* extern */
void *func_02014f68();      /* extern */

void func_02014f34(void **arg0, void *arg1, s32 arg2) {
    void *temp_r0;

    temp_r0 = func_02014f68(arg1, arg2, M2C_FIELD(arg1, s32 *, 4), arg1 + 4);
    if ((temp_r0 == (arg1 + 4)) || (func_02012b98(arg2, temp_r0 + 0xC) != 0)) {
        *arg0 = arg1 + 4;
        return;
    }
    *arg0 = temp_r0;
}
