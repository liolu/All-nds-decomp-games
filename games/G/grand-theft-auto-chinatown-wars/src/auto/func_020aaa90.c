/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void **func_020aa690();                             /* extern */

void func_020aaa90(s32 arg0, s32 *arg1) {
    s32 sp0;
    void **temp_r0;

    temp_r0 = func_020aa690();
    sp0     = *arg1;
    M2C_FIELD(*temp_r0, M2C_UNK(**)(void **, s32 *), 0x48)(temp_r0, &sp0);
}
