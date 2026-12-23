/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

extern M2C_UNK data_020b8114;

void func_02072f9c(s32 arg0, void **arg1) {
    void *temp_r0;

    temp_r0 = M2C_FIELD(*arg1, void *(**) (void **, s32), 8)(arg1, 0xC);
    if (temp_r0 != NULL) {
        M2C_FIELD(temp_r0, M2C_UNK **, 0) = &data_020b8114;
        M2C_FIELD(temp_r0, s32 *, 4)      = 0;
        M2C_FIELD(temp_r0, s32 *, 8)      = 0;
    }
}
