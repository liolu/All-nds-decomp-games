/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void **func_020a74d4();                             /* extern */

void func_020a6d14(s32 arg0, s32 *arg1) {
    s32 sp0;
    void **temp_r0;

    temp_r0 = func_020a74d4();
    sp0     = *arg1;
    M2C_FIELD(*temp_r0, M2C_UNK(**)(void **, s32 *), 0x7C)(temp_r0, &sp0);
}
