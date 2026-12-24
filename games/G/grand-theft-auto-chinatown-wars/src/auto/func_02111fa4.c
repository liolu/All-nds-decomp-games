/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void *func_02111bd8();                              /* extern */

s32 func_02111fa4(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 (*temp_r6)(s32, s32, s32, s32, s32);
    void *temp_r0;

    temp_r0 = func_02111bd8();
    temp_r6 = M2C_FIELD(temp_r0, s32 (**)(s32, s32, s32, s32, s32), 0x28);
    if (temp_r6 != NULL) {
        if (temp_r6(arg1, arg2, arg3, arg4, M2C_FIELD(temp_r0, s32 *, 0x2C)) != 0) {
            return 1;
        }
        return 0;
    }
    return 0;
}
