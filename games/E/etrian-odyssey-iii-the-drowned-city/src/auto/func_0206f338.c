/* compiler: dsi/1.1p1 */
#include "m2c.h"

void *func_0206f2dc();                              /* extern */

s32 func_0206f338(void) {
    void *temp_r0;

    temp_r0 = func_0206f2dc();
    if (temp_r0 == NULL) {
        return 0;
    }
    if (M2C_FIELD(temp_r0, s32 *, 8) != 0) {
        return 1;
    }
    return 0;
}
