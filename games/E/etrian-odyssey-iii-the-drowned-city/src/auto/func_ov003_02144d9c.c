/* compiler: dsi/1.1p1 */
#include "m2c.h"

void *func_ov003_02144870();                        /* extern */
M2C_UNK func_ov003_02144dd0();                      /* extern */
M2C_UNK func_ov003_02146bdc();                /* extern */
M2C_UNK func_ov003_02146f28();                /* extern */

s32 func_ov003_02144d9c(void) {
    void *temp_r4;

    temp_r4 = func_ov003_02144870();
    func_ov003_02144dd0();
    func_ov003_02146bdc(temp_r4);
    if (M2C_FIELD(temp_r4, s32 *, 0x170) == 0) {
        func_ov003_02146f28(temp_r4);
    }
    return 0;
}
