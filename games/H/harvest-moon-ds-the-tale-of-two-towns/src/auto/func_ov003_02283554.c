/* compiler: dsi/1.2 */
#include "m2c.h"

s32 func_020295ac();                                /* extern */
M2C_UNK func_020295c0();                         /* extern */
void *func_ov003_0228283c();                        /* extern */
s32 func_ov003_0228359c();                          /* extern */
M2C_UNK func_ov003_022835d0();                      /* extern */

s32 func_ov003_02283554(void) {
    s32 temp_r4;
    s32 var_r5;
    void *temp_r0;

    temp_r4 = func_020295ac();
    temp_r0 = func_ov003_0228283c();
    var_r5  = 0;
    if ((temp_r0 != NULL) && (M2C_FIELD(temp_r0, u8 *, 0x12DE) == 9)) {
        func_ov003_022835d0();
        var_r5 = func_ov003_0228359c();
    }
    func_020295c0(temp_r4);
    return var_r5;
}
