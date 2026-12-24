/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void **func_020a74d4();                             /* extern */

void func_020a7298(s32 arg0, s32 arg1) {
    void **temp_r0;

    temp_r0 = func_020a74d4();
    M2C_FIELD(*temp_r0, M2C_UNK (**)(void **, s32), 0x80)(temp_r0, arg1);
}
