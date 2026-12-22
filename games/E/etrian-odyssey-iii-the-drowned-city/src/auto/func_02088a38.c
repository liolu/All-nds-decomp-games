/* compiler: dsi/1.1p1 */
#include "m2c.h"

void *func_02086534();                              /* extern */

s32 func_02088a38(void) {
    void *temp_r0;

    temp_r0 = func_02086534();
    if (temp_r0 == NULL) {
        return 0;
    }
    if (M2C_FIELD(temp_r0, s32 *, 0x80) != 0) {
        return 1;
    }
    return 0;
}
