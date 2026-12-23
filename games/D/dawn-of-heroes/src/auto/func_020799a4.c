/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0206cb90();                             /* extern */
void *func_0206cb94();                      /* extern */
s32 func_02078658();                /* extern */

s32 func_020799a4(void *arg0) {
    void *temp_r0;

    temp_r0 = func_0206cb94(M2C_FIELD(arg0, s32 *, 0x60), func_0206cb90(M2C_FIELD(arg0, s32 *, 0x60)) - 1);
    if (func_02078658(arg0, M2C_FIELD(arg0, s32 *, 0x50) + M2C_FIELD(temp_r0, s32 *, 0), M2C_FIELD(temp_r0, s32 *, 4)) == 0) {
        return 0;
    }
    M2C_FIELD(arg0, s32 *, 0x90) = 0;
    return 1;
}
