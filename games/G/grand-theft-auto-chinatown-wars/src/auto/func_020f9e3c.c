/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020f9e3c(void *arg0) {
    void **temp_r0;

    M2C_FIELD(arg0, s32 *, 8) = 3;
    temp_r0                   = *M2C_FIELD(arg0, void ****, 0x14);
    if (temp_r0 != NULL) {
        M2C_FIELD(*temp_r0, M2C_UNK(**)(void **, s32), 0xC0)(temp_r0, 0);
    }
}
