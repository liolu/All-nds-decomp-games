/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0201c13c();                   /* extern */
void **func_0206aa7c();                             /* extern */

s32 func_020625c4(s32 arg0, s32 arg1, s32 arg2) {
    void **temp_r0;

    if (func_0206aa7c() != NULL) {
        temp_r0 = func_0206aa7c();
        if (M2C_FIELD(*temp_r0, s32(**)(void **, s32, s32, s32), 0x28)(temp_r0, arg0, arg1, arg2) == 0) {
            return 0;
        }
    }
    if ((arg1 != 6) && (arg1 != 7)) {
        return func_0201c13c(arg0, arg1, arg2);
    }
    return 0;
}
