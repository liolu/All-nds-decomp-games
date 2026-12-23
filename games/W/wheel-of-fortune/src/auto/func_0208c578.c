/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_0208c38c();                      /* extern */

s32 func_0208c578(void **arg0) {
    s32 temp_r2;
    void *temp_r3;

    temp_r3 = *arg0;
    temp_r2 = M2C_FIELD(temp_r3, s32 *, 0);
    if (temp_r2 < (s32) M2C_FIELD(temp_r3, s32 *, 4)) {
        M2C_FIELD(temp_r3, s32 *, 0) = (s32) (temp_r2 + 1);
        func_0208c38c(*arg0);
        return 1;
    }
    return 0;
}
