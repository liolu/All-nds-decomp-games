#include "m2c.h"

s32 func_0200751c();                                /* extern */
M2C_UNK func_02007530();                         /* extern */
void *func_02027d50();                              /* extern */

s32 func_02029274(void) {
    s32 *temp_r1;
    s32 temp_r4;
    s32 var_r5;
    void *temp_r0;

    temp_r4 = func_0200751c();
    temp_r0 = func_02027d50();
    var_r5  = 0;
    if (temp_r0 == NULL) {
        func_02007530(temp_r4);
        return 0;
    }
    temp_r1 = M2C_FIELD(temp_r0, s32 **, 0x2270);
    if ((temp_r1 != NULL) && ((u32) M2C_FIELD(temp_r0, u32 *, 0x2274) > 0xCU)) {
        var_r5 = *temp_r1;
    }
    func_02007530(temp_r4);
    return var_r5;
}
