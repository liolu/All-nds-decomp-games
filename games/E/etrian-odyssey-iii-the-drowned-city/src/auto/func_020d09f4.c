/* compiler: dsi/1.1p1 */
#include "m2c.h"

void *func_020d0a0c();                              /* extern */

void func_020d09f4(void) {
    void *temp_r0;

    temp_r0 = func_020d0a0c();
    if (temp_r0 != NULL) {
        M2C_FIELD(temp_r0, s32 *, 0x724) = 1;
    }
}
