/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

void *func_02029f6c();                              /* extern */

s32 func_02029da4(void) {
    void *temp_r0;

    temp_r0 = func_02029f6c();
    if ((temp_r0 != NULL) && (M2C_FIELD(temp_r0, s32 *, 0x40) != 0)) {
        return 1;
    }
    return 0;
}
