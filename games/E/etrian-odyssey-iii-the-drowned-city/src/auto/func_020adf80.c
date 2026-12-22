/* compiler: dsi/1.1p1 */
#include "m2c.h"

void *func_020a9c68();                              /* extern */

void func_020adf80(s32 arg0) {
    void *temp_r0;

    temp_r0 = func_020a9c68();
    if (temp_r0 == NULL) {
        return;
    }
    if (arg0 != 0) {
        M2C_FIELD(temp_r0, s32 *, 0x2B4) = 1;
        return;
    }
    M2C_FIELD(temp_r0, s32 *, 0x2B4) = 0;
}
