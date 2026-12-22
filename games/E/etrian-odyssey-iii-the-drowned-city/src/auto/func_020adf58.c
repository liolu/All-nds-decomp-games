/* compiler: dsi/1.1p1 */
#include "m2c.h"

void *func_020a9c68();                              /* extern */

s32 func_020adf58(void) {
    void *temp_r0;

    temp_r0 = func_020a9c68();
    if (temp_r0 == NULL) {
        return 0;
    }
    if (M2C_FIELD(temp_r0, s32 *, 0x24) == 0xF) {
        return 1;
    }
    return 0;
}
