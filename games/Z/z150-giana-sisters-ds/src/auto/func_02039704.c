/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

void **func_0203959c();                          /* extern */

void func_02039704(s32 arg0) {
    void **temp_r0;

    if (arg0 != 0) {
        temp_r0 = func_0203959c(0);
        M2C_FIELD(*temp_r0, M2C_UNK(**)(void **, s32), 0x18)(temp_r0, arg0);
    }
}
