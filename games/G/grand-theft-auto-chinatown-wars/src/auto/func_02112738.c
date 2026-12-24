/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_021130c8();                     /* extern */
M2C_UNK func_02116824();                /* extern */

void func_02112738(void **arg0) {
    void *temp_r2;

    if (arg0 != NULL) {
        temp_r2 = *arg0;
        if ((temp_r2 != NULL) && (M2C_FIELD(temp_r2, s32 *, 0x108) == 0)) {
            func_02116824(arg0, 1);
            func_021130c8(arg0);
        }
    }
}
