/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void **func_020335ac();                             /* extern */

void func_020133d8(void *arg0, void *arg1) {
    void **temp_r0;

    if (M2C_FIELD(arg0, s32 *, 0x5C) != 0) {
        temp_r0 = func_020335ac();
        if (temp_r0 != NULL) {
            M2C_FIELD(*temp_r0, M2C_UNK(**)(void **, void *, s32), 8)(temp_r0, arg1, M2C_FIELD(arg1, s32 *, 0xB8));
        }
    }
}
