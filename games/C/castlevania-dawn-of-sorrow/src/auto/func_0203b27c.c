/* compiler: 1.2/sp2p3 */
#include "m2c.h"

void *func_0203b80c();                              /* extern */

void func_0203b27c(s32 arg0) {
    void *temp_r0;

    temp_r0 = func_0203b80c();
    if (temp_r0 == NULL) {
        return;
    }
    if (M2C_FIELD(temp_r0, s8 *, 0x2C) == arg0) {
        M2C_FIELD(temp_r0, s8 *, 0x2E) = 1;
    }
}
