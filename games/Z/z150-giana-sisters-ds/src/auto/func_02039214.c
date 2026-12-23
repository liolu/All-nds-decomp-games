/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

void **func_0203959c();                           /* extern */

void func_02039214(void *arg0) {
    s32 temp_r5;
    void **temp_r0;

    temp_r5 = M2C_FIELD(arg0, s32 *, 0x20);
    if (temp_r5 != 0) {
        temp_r0 = func_0203959c(M2C_FIELD(arg0, u8 *, 4));
        M2C_FIELD(*temp_r0, M2C_UNK(**)(void **, s32), 0x18)(temp_r0, temp_r5);
        M2C_FIELD(arg0, s32 *, 0x20) = 0;
        M2C_FIELD(arg0, s32 *, 0x24) = 0;
    }
}
