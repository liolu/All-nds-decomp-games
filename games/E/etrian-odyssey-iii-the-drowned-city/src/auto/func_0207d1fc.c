/* compiler: dsi/1.1p1 */
#include "m2c.h"

void *func_02036344();                              /* extern */
M2C_UNK func_0207c56c();                      /* extern */
M2C_UNK func_0207d148();                      /* extern */

s32 func_0207d1fc(void) {
    void *temp_r4;

    temp_r4 = M2C_FIELD(func_02036344(), void **, 0x80);
    if (M2C_FIELD(temp_r4, s32 *, 0x5C) == 3) {
        return 0;
    }
    if ((s32) M2C_FIELD(temp_r4, s32 *, 0x58) > 1) {
        func_0207c56c(temp_r4);
    }
    if (M2C_FIELD(temp_r4, s32 *, 0x50) == 4) {
        func_0207d148(temp_r4);
    }
    return 0;
}
