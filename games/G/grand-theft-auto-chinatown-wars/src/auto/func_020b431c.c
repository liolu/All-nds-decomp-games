/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020b431c(void *arg0, s8 arg1) {
    void **temp_r0;

    M2C_FIELD(arg0, s8 *, 0x51) = arg1;
    temp_r0                     = *M2C_FIELD(arg0, void ****, 0);
    if (temp_r0 != NULL) {
        M2C_FIELD(*temp_r0, M2C_UNK(**)(void **, u32), 8)(temp_r0, (u32) (M2C_FIELD(arg0, s32 *, 4) * 4) >> 2);
    }
}
