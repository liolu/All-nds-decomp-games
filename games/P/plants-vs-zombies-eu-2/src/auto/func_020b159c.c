/* compiler: dsi/1.1 */
#include "m2c.h"

void *func_020b0408();                              /* extern */

s32 func_020b159c(void) {
    void *temp_r0;

    temp_r0 = func_020b0408();
    if (temp_r0 == NULL) {
        return 0;
    }
    if (M2C_FIELD(temp_r0, s32 *, 0xC) == 0x17) {
        return 1;
    }
    return 0;
}
