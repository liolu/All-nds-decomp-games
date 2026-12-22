/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 func_02075d34();                        /* extern */

s32 func_0205a804(void **arg0) {
    void *temp_r2;

    temp_r2 = *arg0;
    if (temp_r2 == NULL) {
        return 0;
    }
    return func_02075d34(M2C_FIELD(temp_r2, s32 *, 0x158) * 0x3E8, M2C_FIELD(temp_r2, u16 *, 0xC0));
}
