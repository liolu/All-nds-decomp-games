/* compiler: dsi/1.1 */
#include "m2c.h"

void *func_0204f7b0();                      /* extern */
extern void *data_02108600;

s32 func_0204f4e8(s32 *arg0) {
    void *temp_r0;

    temp_r0 = func_0204f7b0(M2C_FIELD(data_02108600, s32 *, 8), *arg0);
    if (temp_r0 == NULL) {
        return 0;
    }
    if ((s32) M2C_FIELD(temp_r0, s32 *, 0x300) >= 0x10) {
        return 1;
    }
    return 0;
}
