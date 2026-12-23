/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

void **func_0203959c();                          /* extern */

void func_020396c4(s32 arg0) {
    void **temp_r0;

    temp_r0 = func_0203959c(0);
    M2C_FIELD(*temp_r0, M2C_UNK(**)(void **, s32), 8)(temp_r0, arg0);
}
