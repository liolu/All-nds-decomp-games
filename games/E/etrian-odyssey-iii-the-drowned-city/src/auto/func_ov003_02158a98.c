/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_0207be64();                /* extern */
void *func_ov003_02158858();                        /* extern */

void func_ov003_02158a98(void) {
    void *temp_r0;

    temp_r0 = func_ov003_02158858();
    func_0207be64(M2C_FIELD(temp_r0, s32 *, 8), 2);
    M2C_FIELD(temp_r0, s32 *, 0x6C) = 7;
    M2C_FIELD(temp_r0, s32 *, 0x20) = 1;
    M2C_FIELD(temp_r0, s32 *, 0x1C) = 0;
}
