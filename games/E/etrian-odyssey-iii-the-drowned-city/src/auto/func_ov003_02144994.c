/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_0201b55c();                                /* extern */
M2C_UNK func_02035f40();                    /* extern */
void *func_ov003_02144870();                        /* extern */

void func_ov003_02144994(void) {
    s32 temp_r4;

    temp_r4 = M2C_FIELD(func_ov003_02144870(), s32 *, 0xD4);
    if (temp_r4 == 0) {
        return;
    }
    func_02035f40(func_0201b55c(), temp_r4);
}
