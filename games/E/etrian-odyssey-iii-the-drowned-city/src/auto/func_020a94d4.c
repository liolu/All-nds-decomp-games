/* compiler: dsi/1.1p1 */
#include "m2c.h"

void *func_020a1254();                            /* extern */
void *func_020a5e38();                              /* extern */

s32 func_020a94d4(void) {
    void *temp_r0;

    temp_r0 = func_020a5e38();
    if ((s32) M2C_FIELD(func_020a1254(M2C_FIELD((temp_r0 + M2C_FIELD(temp_r0, u8 *, 0x4EF)), u8 *, 0x4EA)), s32 *, 8) > -1) {
        return 1;
    }
    return 0;
}
