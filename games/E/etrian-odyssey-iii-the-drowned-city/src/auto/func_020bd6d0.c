/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_020310cc();                /* extern */
s32 func_02031844();                    /* extern */
s32 func_02031874();                    /* extern */
void *func_020bd688();                              /* extern */

s32 func_020bd6d0(void) {
    s32 var_r4;
    void *temp_r0;

    temp_r0 = func_020bd688();
    var_r4  = 0;
    if (func_02031844(4, M2C_FIELD(temp_r0, s32 *, 0x20)) != 0) {
        var_r4 = 1;
    }
    if (var_r4 != 0) {
        if (func_02031874(4, M2C_FIELD(temp_r0, s32 *, 0x20)) != 0) {
            func_020310cc(4, M2C_FIELD(temp_r0, s32 *, 0x20));
        }
        return 1;
    }
    return 0;
}
