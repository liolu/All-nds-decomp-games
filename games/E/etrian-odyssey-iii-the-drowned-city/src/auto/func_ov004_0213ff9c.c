/* compiler: dsi/1.1p1 */
#include "m2c.h"

void *func_ov004_0213e5d4();                        /* extern */
M2C_UNK func_ov004_0213fdb4(); /* extern */

s32 func_ov004_0213ff9c(void) {
    void *temp_r0;

    temp_r0 = func_ov004_0213e5d4();
    if (M2C_FIELD(temp_r0, s32 *, 0x64) == 0) {
        return 0;
    }
    func_ov004_0213fdb4(temp_r0, M2C_FIELD(temp_r0, s32 *, 0x18), M2C_FIELD(temp_r0, s32 *, 0x3C),
                        M2C_FIELD(temp_r0, s32 *, 0x38));
    return 0;
}
