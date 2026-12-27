#include "m2c.h"

s32 func_0201c04c();                                /* extern */
M2C_UNK func_0201c060();                         /* extern */
void *func_ov008_021b4768();                        /* extern */

s32 func_ov008_021b5c8c(void) {
    s32 *temp_r1;
    s32 temp_r4;
    s32 var_r5;
    void *temp_r0;

    temp_r4 = func_0201c04c();
    temp_r0 = func_ov008_021b4768();
    var_r5  = 0;
    if (temp_r0 == NULL) {
        func_0201c060(temp_r4);
        return 0;
    }
    temp_r1 = M2C_FIELD(temp_r0, s32 **, 0x2270);
    if ((temp_r1 != NULL) && ((u32) M2C_FIELD(temp_r0, u32 *, 0x2274) > 0xCU)) {
        var_r5 = *temp_r1;
    }
    func_0201c060(temp_r4);
    return var_r5;
}
