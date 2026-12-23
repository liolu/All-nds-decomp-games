/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

void **func_0203959c();                           /* extern */

void func_02035eb0(void *arg0, s32 arg1) {
    void **temp_r0;

    temp_r0 = func_0203959c(M2C_FIELD(arg0, u8 *, 0x4C));
    M2C_FIELD(*temp_r0, M2C_UNK(**)(void **, s32), 8)(temp_r0, arg1);
}
