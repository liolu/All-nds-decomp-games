/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

s32 func_01ffaebc();                                /* extern */
void *func_0203ee58();                           /* extern */

s32 func_0204955c(s32 arg0, s32 arg1) {
    void *temp_r0;

    if (arg1 != -1) {
        temp_r0 = func_0203ee58(arg0 + 0x58);
        if ((temp_r0 != NULL) && (M2C_FIELD(temp_r0, s32 *, 0x20) != -1)) {
            return func_01ffaebc();
        }
    }
    return 0;
}
