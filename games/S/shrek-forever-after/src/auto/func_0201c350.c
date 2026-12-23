/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

void *func_0201c430();      /* extern */
s32 func_0201da88();                     /* extern */

void func_0201c350(void **arg0, void *arg1, s32 arg2) {
    void *temp_r0;

    temp_r0 = func_0201c430(arg1, arg2, M2C_FIELD(arg1, s32 *, 4), arg1 + 4);
    if ((temp_r0 == (arg1 + 4)) || (func_0201da88(arg2, temp_r0 + 0xC) != 0)) {
        *arg0 = arg1 + 4;
        return;
    }
    *arg0 = temp_r0;
}
