/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_0202b6e4();                            /* extern */
void *func_ov002_0213baec();                        /* extern */

void func_ov002_0213ffc8(void) {
    void *temp_r0;

    temp_r0 = func_ov002_0213baec();
    if (M2C_FIELD(temp_r0, s32 *, 4) == 0) {
        return;
    }
    func_0202b6e4();
    M2C_FIELD(temp_r0, s32 *, 4) = 0;
    M2C_FIELD(temp_r0, s32 *, 0) = 0;
}
