/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

void *func_0206cdb4();                              /* extern */

s32 func_0206ceec(void) {
    s32 temp_r1;
    s32 var_r2;
    s32 var_r3;
    void *temp_r0;

    temp_r0 = func_0206cdb4();
    var_r2  = 0;
    if (temp_r0 != NULL) {
        temp_r1 = M2C_FIELD(temp_r0, s32 *, 0);
        var_r3  = 1;
        if ((temp_r1 != 0) && ((temp_r1 != 1) || (M2C_FIELD(temp_r0, s32 *, 4) != 0))) {
            var_r3 = 0;
        }
        if (var_r3 == 0) {
            var_r2 = 1;
        }
    }
    return var_r2;
}
