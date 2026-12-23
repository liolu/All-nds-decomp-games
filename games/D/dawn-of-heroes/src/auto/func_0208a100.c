/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void *func_02088cc8();                              /* extern */
s32 func_0208a180();                                /* extern */
s32 func_02094fc8();                                /* extern */
M2C_UNK func_02094fdc();                         /* extern */

s32 func_0208a100(void) {
    s32 temp_r4;
    s32 var_r5;
    void *temp_r0;

    temp_r4 = func_02094fc8();
    temp_r0 = func_02088cc8();
    var_r5  = 0;
    if ((temp_r0 != NULL) && (M2C_FIELD(temp_r0, s32 *, 0x2260) == 9)) {
        var_r5 = func_0208a180();
    }
    func_02094fdc(temp_r4);
    return var_r5;
}
