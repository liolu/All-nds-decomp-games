/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_0201a4b8();                     /* extern */
void *func_0201c404();      /* extern */

void func_0201c3d0(void **arg0, void *arg1, s32 arg2) {
    void *temp_r0;

    temp_r0 = func_0201c404(arg1, arg2, M2C_FIELD(arg1, s32 *, 4), arg1 + 4);
    if ((temp_r0 == (arg1 + 4)) || (func_0201a4b8(arg2, temp_r0 + 0xC) != 0)) {
        *arg0 = arg1 + 4;
        return;
    }
    *arg0 = temp_r0;
}
