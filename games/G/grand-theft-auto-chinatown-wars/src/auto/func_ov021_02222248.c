/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov021_02222248(void *arg0) {
    void **temp_r0;

    temp_r0 = *M2C_FIELD(arg0, void ****, 0x28);
    if (temp_r0 != NULL) {
        M2C_FIELD(*temp_r0, M2C_UNK (**)(void **, u32), 8)(temp_r0, (u32) (M2C_FIELD(arg0, s32 *, 0x2C) * 4) >> 2);
    }
}
