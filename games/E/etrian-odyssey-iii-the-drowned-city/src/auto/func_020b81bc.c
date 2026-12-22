/* compiler: dsi/1.1p1 */
#include "m2c.h"

void *func_020b4cf0();                              /* extern */

void func_020b81bc(void) {
    void *temp_r0;

    temp_r0 = func_020b4cf0();
    if (temp_r0 != NULL) {
        M2C_FIELD(temp_r0, s32 *, 0x184) = 2;
    }
}
