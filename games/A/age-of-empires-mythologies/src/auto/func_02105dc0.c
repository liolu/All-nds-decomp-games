/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void *func_02105788();                              /* extern */
M2C_UNK func_02113e90();                         /* extern */
M2C_UNK func_02113ed8();                            /* extern */

void func_02105dc0(void) {
    void *temp_r0;

    temp_r0 = func_02105788();
    if (temp_r0 != NULL) {
        func_02113ed8();
        M2C_FIELD(temp_r0, s8 *, 8) = 0;
        if ((u32) (M2C_FIELD(temp_r0, s32 *, 4) - 1) <= 1U) {
            M2C_FIELD(temp_r0, s32 *, 4) = 0;
            func_02113e90(M2C_FIELD(temp_r0, s32 *, 0));
        }
    }
}
