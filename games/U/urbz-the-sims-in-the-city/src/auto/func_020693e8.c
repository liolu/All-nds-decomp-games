/* compiler: 1.2/b56 */
#include "m2c.h"

void *func_02069520();                              /* extern */

s32 func_020693e8(void) {
    void *temp_r0;

    temp_r0 = func_02069520();
    if (temp_r0 == NULL) {
        return 0;
    }
    M2C_FIELD(temp_r0, s32 *, 0) = 0;
    M2C_FIELD(temp_r0, s16 *, 6) = 0x7F;
    return 1;
}
