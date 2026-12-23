/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0206ef04();                     /* extern */
M2C_UNK func_0207238c();                /* extern */

void func_0206e5b8(void **arg0) {
    void *temp_r2;

    if (arg0 != NULL) {
        temp_r2 = *arg0;
        if ((temp_r2 != NULL) && (M2C_FIELD(temp_r2, s32 *, 0x108) == 0)) {
            func_0207238c(arg0, 1);
            func_0206ef04(arg0);
        }
    }
}
