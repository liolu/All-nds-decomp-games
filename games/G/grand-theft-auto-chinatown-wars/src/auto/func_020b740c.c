/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020b75d0();                      /* extern */

void func_020b740c(void *arg0, s32 arg1) {
    s32 var_r2;
    void **temp_r0;

    var_r2                       = 0;
    M2C_FIELD(arg0, s8 *, 0x139) = 0;
    if (arg1 == 0) {
        temp_r0 = *M2C_FIELD(arg0, void ****, 0x130);
        if (temp_r0 == NULL) {
            var_r2 = -1;
        }
        if ((var_r2 != -1) && (temp_r0 != NULL)) {
            M2C_FIELD(*temp_r0, M2C_UNK(**)(void **, u32), 8)(temp_r0, (u32) (M2C_FIELD(arg0, s32 *, 0x134) * 4) >> 2);
        }
        func_020b75d0(arg0);
    }
}
