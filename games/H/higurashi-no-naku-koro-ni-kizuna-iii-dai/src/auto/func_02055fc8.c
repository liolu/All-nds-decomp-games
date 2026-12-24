#include "m2c.h"

void *func_0202fddc();                       /* extern */

s32 func_02055fc8(void) {
    s32 var_r4;
    void *temp_r0;

    var_r4  = 0;
    temp_r0 = func_0202fddc(2);
    if (temp_r0 != NULL) {
        if (M2C_FIELD(temp_r0, s32 *, 0x18) == 7) {
            var_r4 = 0x0689E000;
        } else {
            var_r4 = 0x0689C000;
        }
    }
    return var_r4;
}
