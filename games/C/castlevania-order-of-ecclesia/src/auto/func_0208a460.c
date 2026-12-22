#include "m2c.h"

void *func_02087ba4();                              /* extern */

s32 func_0208a460(void) {
    s32 var_r4;
    void *temp_r0;

    var_r4  = 0;
    temp_r0 = func_02087ba4();
    if (temp_r0 != NULL) {
        var_r4 = M2C_FIELD(temp_r0, s32 *, 0x370) & 1;
    }
    return var_r4;
}
