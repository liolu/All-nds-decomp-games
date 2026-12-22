/* compiler: 1.2/sp3 */
#include "m2c.h"

void *func_020db7b0();                              /* extern */

s32 func_020db8d0(s32 arg0, s32 arg1, s32 arg2) {
    void *temp_r0;

    temp_r0 = func_020db7b0();
    if (temp_r0 == NULL) {
        return 0;
    }
    if (M2C_FIELD(temp_r0, u8 *, 7) == arg2) {
        return 1;
    }
    return 0;
}
