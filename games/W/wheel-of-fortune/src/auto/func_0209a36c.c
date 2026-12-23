/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

s32 func_0203443c();                             /* extern */

s32 func_0209a36c(void *arg0, s32 **arg1) {
    s32 *temp_r2;

    if (M2C_FIELD(arg0, s32 *, 0x28) != 0) {
        temp_r2 = *arg1;
        if (temp_r2 != NULL) {
            *temp_r2 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x24), s32 *, 4);
        }
        return func_0203443c(M2C_FIELD(arg0, s32 *, 0x28));
    }
    return 0;
}
