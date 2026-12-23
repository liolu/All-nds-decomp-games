/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_02031788();                    /* extern */
s32 func_02031844();                        /* extern */
void *func_ov003_0213a9dc();                        /* extern */

void func_ov003_0213ae88(void) {
    void *temp_r0;

    temp_r0 = func_ov003_0213a9dc();
    if (func_02031844(M2C_FIELD(temp_r0, s32 *, 0x18), M2C_FIELD(temp_r0, s32 *, 0x20)) == 0) {
        return;
    }
    func_02031788(M2C_FIELD(temp_r0, s32 *, 0x18), M2C_FIELD(temp_r0, s32 *, 0x20));
}
