/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_0207be64();                /* extern */
void *func_020b3970();                              /* extern */

void func_ov003_02148d50(void) {
    void *temp_r0;

    temp_r0                         = func_020b3970();
    M2C_FIELD(temp_r0, s32 *, 0x1C) = 8;
    func_0207be64(M2C_FIELD(temp_r0, s32 *, 0x10), 2);
}
