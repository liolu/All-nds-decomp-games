/* compiler: dsi/1.6sp1 */
#include "m2c.h"

M2C_UNK func_02030f1c();                /* extern */
s32 func_02031844();                         /* extern */
void *func_020a23a0();                              /* extern */

void func_020a28fc(void) {
    void *temp_r0;

    temp_r0                         = func_020a23a0();
    M2C_FIELD(temp_r0, s32 *, 0x64) = 0x28;
    if (func_02031844(0) != 0) {
        return;
    }
    func_02030f1c(0, M2C_FIELD(temp_r0, s32 *, 0x64));
}
