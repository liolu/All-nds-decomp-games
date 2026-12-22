/* compiler: dsi/1.1p1 */
#include "m2c.h"

void *func_020a9c68();                              /* extern */

void func_020adf20(void) {
    void *temp_r0;

    temp_r0 = func_020a9c68();
    if (M2C_FIELD(temp_r0, s32 *, 0x2B0) == 0) {
        M2C_FIELD(temp_r0, s32 *, 0x2B0) = 1;
    }
}
