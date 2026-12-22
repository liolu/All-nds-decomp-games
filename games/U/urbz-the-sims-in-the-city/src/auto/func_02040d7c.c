/* compiler: 1.2/b56 */
#include "m2c.h"

void *func_0206941c();                              /* extern */

s32 func_02040d7c(s32 arg0, s32 arg1, s16 arg2) {
    void *temp_r0;

    temp_r0 = func_0206941c();
    if (temp_r0 != NULL) {
        M2C_FIELD(temp_r0, s16 *, 4) = arg2;
        return 1;
    }
    return 0;
}
