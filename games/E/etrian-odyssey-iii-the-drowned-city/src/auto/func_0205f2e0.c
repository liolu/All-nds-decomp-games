/* compiler: dsi/1.1p1 */
#include "m2c.h"

void *func_02049fc0();                              /* extern */
M2C_UNK func_020a23c8();         /* extern */

s32 func_0205f2e0(void) {
    void *temp_r0;

    temp_r0 = func_02049fc0();
    func_020a23c8(M2C_FIELD(temp_r0, s32 *, 0x4C8), temp_r0 + 0x480, temp_r0 + 0x4CC);
    return 1;
}
