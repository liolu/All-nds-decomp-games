#include "m2c.h"

void *func_0208578c();                              /* extern */
s32 func_02094b6c();                                /* extern */
M2C_UNK func_02094b80();                         /* extern */

s32 func_02086cb0(void) {
    s32 *temp_r1;
    s32 temp_r4;
    s32 var_r5;
    void *temp_r0;

    temp_r4 = func_02094b6c();
    temp_r0 = func_0208578c();
    var_r5  = 0;
    if (temp_r0 == NULL) {
        func_02094b80(temp_r4);
        return 0;
    }
    temp_r1 = M2C_FIELD(temp_r0, s32 **, 0x2270);
    if ((temp_r1 != NULL) && ((u32) M2C_FIELD(temp_r0, u32 *, 0x2274) > 0xCU)) {
        var_r5 = *temp_r1;
    }
    func_02094b80(temp_r4);
    return var_r5;
}
