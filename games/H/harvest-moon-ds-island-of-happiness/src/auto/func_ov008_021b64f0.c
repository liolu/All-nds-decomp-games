#include "m2c.h"

s32 func_0201c04c();                                /* extern */
M2C_UNK func_0201c060();                         /* extern */
void *func_ov008_021b4768();                        /* extern */
s32 func_ov008_021b65b4();                          /* extern */

s32 func_ov008_021b64f0(void) {
    s32 temp_r4;
    s32 var_r5;
    void *temp_r0;

    temp_r4 = func_0201c04c();
    temp_r0 = func_ov008_021b4768();
    var_r5  = 0;
    if ((temp_r0 != NULL) && (M2C_FIELD(temp_r0, s32 *, 0x2260) == 9)) {
        var_r5 = func_ov008_021b65b4();
    }
    func_0201c060(temp_r4);
    return var_r5;
}
