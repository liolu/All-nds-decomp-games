/* compiler: dsi/1.2 */
#include "m2c.h"

s32 func_020295ac();                                /* extern */
M2C_UNK func_020295c0();                         /* extern */
void *func_ov003_0228283c();                        /* extern */

s32 func_ov003_02282c34(void) {
    s32 *temp_r1;
    s32 temp_r4;
    s32 var_r5;
    void *temp_r0;

    temp_r4 = func_020295ac();
    temp_r0 = func_ov003_0228283c();
    var_r5  = 0;
    if (temp_r0 == NULL) {
        func_020295c0(temp_r4);
        return 0;
    }
    temp_r1 = M2C_FIELD(temp_r0, s32 **, 0x12C4);
    if ((temp_r1 != NULL) && ((u32) M2C_FIELD(temp_r0, u32 *, 0x12C8) > 0xCU)) {
        var_r5 = *temp_r1;
    }
    func_020295c0(temp_r4);
    return var_r5;
}
