/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov015_02220ee4(void *arg0, s32 *arg1) {
    s32 temp_r0;
    s32 temp_r2;

    temp_r2 = *arg1 + 1;
    *arg1   = temp_r2;
    temp_r0 = M2C_FIELD(arg0, s32 *, 0x24);
    if (temp_r2 >= temp_r0) {
        *arg1 = temp_r2 - temp_r0;
    }
}
