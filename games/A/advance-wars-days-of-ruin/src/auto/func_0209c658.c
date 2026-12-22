#include "m2c.h"

void *func_02099b18();     /* extern */

void *func_0209c658(M2C_UNK arg0) {
    u8 temp_r1;
    void *temp_r0;
    void *var_r0;

    temp_r0 = func_02099b18(arg0, 4, 1);
    if (temp_r0 != NULL) {
        temp_r1 = M2C_FIELD(temp_r0, u8 *, 1);
        var_r0  = temp_r0 + 1;
        if ((temp_r1 != 0xA) && (temp_r1 != 0xD)) {

        } else {
            var_r0 += 1;
        }
        return var_r0;
    }
    return NULL;
}
