/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020af454();                            /* extern */

void func_020a3058(void *arg0) {
    void **temp_r0;

    func_020af454();
    M2C_FIELD(arg0, s8 *, 0x38) = 0;
    temp_r0                     = *M2C_FIELD(arg0, void ****, 0x3C);
    if (temp_r0 != NULL) {
        M2C_FIELD(*temp_r0, M2C_UNK(**)(void **, u32), 8)(temp_r0, (u32) (M2C_FIELD(arg0, s32 *, 0x40) * 4) >> 2);
    }
}
