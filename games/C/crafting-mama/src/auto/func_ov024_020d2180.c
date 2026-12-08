/* compiler: 1.2/sp2p3 */
#include "m2c.h"

void func_ov024_020d2180(void **arg0) {
    void *temp_r3;

    temp_r3 = *arg0;
    if (temp_r3 != NULL) {
        M2C_FIELD(temp_r3, s32 *, 0x2C) = (s32) (M2C_FIELD(temp_r3, s32 *, 0x2C) | 1);
        *arg0                           = NULL;
    }
}
