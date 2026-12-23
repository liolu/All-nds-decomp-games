/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_02032e14();                            /* extern */
void *func_ov002_02140d4c();                        /* extern */

void func_ov002_0213ebb8(void) {
    void *temp_r0;

    temp_r0 = func_ov002_02140d4c();
    if (M2C_FIELD(temp_r0, s32 *, 0x4AC) == 0) {
        return;
    }
    func_02032e14();
    M2C_FIELD(temp_r0, s32 *, 0x4AC) = 0;
}
