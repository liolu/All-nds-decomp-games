/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_01ff8688();                             /* extern */
M2C_UNK func_0206c46c();            /* extern */

void func_0206eb70(void *arg0, s32 arg1) {
    s32 temp_r0;

    if ((s32) M2C_FIELD(arg0, s32 *, 0x64) > 0) {
        temp_r0                      = M2C_FIELD(arg0, s32 *, 0x64) - func_01ff8688(1);
        M2C_FIELD(arg0, s32 *, 0x64) = temp_r0;
        if (temp_r0 <= 0) {
            func_0206c46c(arg0, arg1, 1);
            M2C_FIELD(arg0, s32 *, 0x34) = 0;
        }
    }
}
