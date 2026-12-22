/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_020310cc();                /* extern */
s32 func_02031844();                    /* extern */
s32 func_02031874();                    /* extern */
void *func_02080c6c();                              /* extern */

s32 func_020816f8(void) {
    void *temp_r0;

    temp_r0 = func_02080c6c();
    if (func_02031844(1, M2C_FIELD(temp_r0, s32 *, 0x1C)) != 0) {
        if (func_02031874(1, M2C_FIELD(temp_r0, s32 *, 0x1C)) != 0) {
            func_020310cc(1, M2C_FIELD(temp_r0, s32 *, 0x1C));
        }
        return 1;
    }
    return 0;
}
