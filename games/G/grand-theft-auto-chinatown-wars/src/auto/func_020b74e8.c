/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void *func_020b6a84();                      /* extern */
s32 func_020b7588();                                /* extern */

s32 func_020b74e8(s32 arg0, s32 arg1, s32 *arg2, s32 *arg3) {
    void *temp_r0;

    temp_r0 = func_020b6a84(arg0 + 0xB8, func_020b7588());
    if (temp_r0 == NULL) {
        if (arg2 != NULL) {
            *arg2 = 0;
        }
        if (arg3 != NULL) {
            *arg3 = 0;
        }
        return 0;
    }
    if (arg2 != NULL) {
        *arg2 = (s32) M2C_FIELD(temp_r0, u16 *, 4);
    }
    if (arg3 != NULL) {
        *arg3 = (s32) M2C_FIELD(temp_r0, u16 *, 6);
    }
    return 1;
}
