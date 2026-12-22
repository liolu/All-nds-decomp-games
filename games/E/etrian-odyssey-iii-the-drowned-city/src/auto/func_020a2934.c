/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_020310cc();                /* extern */
s32 func_02031844();                    /* extern */
s32 func_02031874();                    /* extern */
void *func_020a23a0();                              /* extern */

s32 func_020a2934(void) {
    void *temp_r0;

    temp_r0 = func_020a23a0();
    if (func_02031844(0, M2C_FIELD(temp_r0, s32 *, 0x64)) != 0) {
        if (func_02031874(0, M2C_FIELD(temp_r0, s32 *, 0x64)) != 0) {
            func_020310cc(0, M2C_FIELD(temp_r0, s32 *, 0x64));
        }
        return 1;
    }
    return 0;
}
