/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_02031788();                /* extern */
s32 func_02031844();                    /* extern */
void *func_020a23a0();                              /* extern */

void func_020a2988(void) {
    void *temp_r0;

    temp_r0 = func_020a23a0();
    if (func_02031844(0, M2C_FIELD(temp_r0, s32 *, 0x64)) == 0) {
        return;
    }
    func_02031788(0, M2C_FIELD(temp_r0, s32 *, 0x64));
}
