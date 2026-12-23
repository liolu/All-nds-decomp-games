/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void *func_02080de4();                              /* extern */
M2C_UNK func_02093cfc();                         /* extern */
M2C_UNK func_02093d44();                            /* extern */

void func_0208141c(void) {
    void *temp_r0;

    temp_r0 = func_02080de4();
    if (temp_r0 != NULL) {
        func_02093d44();
        M2C_FIELD(temp_r0, s8 *, 8) = 0;
        if ((u32) (M2C_FIELD(temp_r0, s32 *, 4) - 1) <= 1U) {
            M2C_FIELD(temp_r0, s32 *, 4) = 0;
            func_02093cfc(M2C_FIELD(temp_r0, s32 *, 0));
        }
    }
}
