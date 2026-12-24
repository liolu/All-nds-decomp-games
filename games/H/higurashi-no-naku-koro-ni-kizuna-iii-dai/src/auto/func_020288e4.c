#include "m2c.h"

void *func_0202fdbc();                              /* extern */
s32 func_0208a1b0();                                /* extern */

s32 func_020288e4(void) {
    void *var_r0;

    var_r0 = func_0202fdbc();
    if (var_r0 != NULL) {
    loop_1:
        if (M2C_FIELD(var_r0, s32 *, 0x10) & 0x30000000) {
            return 1;
        }
        var_r0 = M2C_FIELD(var_r0, void **, 4);
        if (var_r0 == NULL) {
            goto block_4;
        }
        goto loop_1;
    }
block_4:
    if (func_0208a1b0() != 0) {
        return 1;
    }
    return 0;
}
