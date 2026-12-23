/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

void **func_0203959c();                          /* extern */

void func_0202fa9c(s32 arg0, s32 arg1, s32 arg2) {
    void **temp_r0;

    temp_r0 = func_0203959c(0);
    M2C_FIELD(*temp_r0, M2C_UNK(**)(void **, s32), 0xC)(temp_r0, arg1 * arg2);
}
