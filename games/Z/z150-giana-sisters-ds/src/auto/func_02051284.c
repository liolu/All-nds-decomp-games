/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

void *func_02052238();                           /* extern */

s32 func_02051284(s32 arg0) {
    void *temp_r0;

    temp_r0 = func_02052238(arg0 + 0x2C);
    if (temp_r0 != NULL) {
        return M2C_FIELD(temp_r0, s32 *, 0x18) + 8;
    }
    return 0;
}
