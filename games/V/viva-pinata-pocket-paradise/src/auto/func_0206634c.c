/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void **func_0206aa7c();                             /* extern */

s32 func_0206634c(s32 arg0, s32 arg1, s32 arg2) {
    void **temp_r0;

    if (func_0206aa7c() != NULL) {
        temp_r0 = func_0206aa7c();
        M2C_FIELD(*temp_r0, M2C_UNK(**)(void **, s32, s32, s32), 0x28)(temp_r0, arg0, arg1, arg2);
        return 0;
    }
    return 0;
}
