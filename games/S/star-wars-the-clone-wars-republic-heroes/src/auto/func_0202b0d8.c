/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

void **func_02029f24();                             /* extern */

void func_0202b0d8(s32 arg0, s32 arg1, s32 arg2) {
    void **temp_r0;

    temp_r0 = func_02029f24();
    if (temp_r0 != NULL) {
        M2C_FIELD(*temp_r0, M2C_UNK(**)(void **, s32), 0x34)(temp_r0, arg2);
    }
}
