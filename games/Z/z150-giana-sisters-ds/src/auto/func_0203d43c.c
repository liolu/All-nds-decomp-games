/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

void **func_020506e0();                          /* extern */

void func_0203d43c(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void **temp_r0;

    if (func_020506e0(M2C_FIELD(arg0, s32 *, 0x1C)) != NULL) {
        temp_r0 = func_020506e0(M2C_FIELD(arg0, s32 *, 0x1C));
        M2C_FIELD(*temp_r0, M2C_UNK(**)(void **, s32, s32, s32), 0x20)(temp_r0, arg1, arg2, arg3);
    }
}
