/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void **func_020aa690();                             /* extern */

void func_020aa67c(s32 arg0, s32 arg1) {
    void **temp_r0;

    temp_r0 = func_020aa690();
    M2C_FIELD(*temp_r0, M2C_UNK (**)(void **, s32), 0x38)(temp_r0, arg1);
}
