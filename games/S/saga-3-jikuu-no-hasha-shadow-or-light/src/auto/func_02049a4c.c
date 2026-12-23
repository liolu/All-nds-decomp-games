/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

void **func_0203d6b4();                          /* extern */

void func_02049a4c(s32 arg0, s32 arg1, s32 arg2) {
    void **temp_r0;

    temp_r0 = func_0203d6b4(arg0 + 0xC0);
    if (temp_r0 != NULL) {
        M2C_FIELD(*temp_r0, M2C_UNK(**)(void **, s32), 0x64)(temp_r0, arg2);
    }
}
