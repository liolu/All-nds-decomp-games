/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0206cb90();                             /* extern */
void *func_0206da58();                              /* extern */

s32 func_0206e3c0(void) {
    void *temp_r0;

    temp_r0 = func_0206da58();
    if (M2C_FIELD(temp_r0, s32 *, 0xC) == 0) {
        return 1;
    }
    if (func_0206cb90(M2C_FIELD(temp_r0, s32 *, 8)) == 0) {
        return 1;
    }
    return 0;
}
