/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_0203cf04();                                /* extern */
M2C_UNK func_ov002_02140ec0();                   /* extern */
M2C_UNK func_ov002_02140ffc();                   /* extern */
M2C_UNK func_ov002_02141724();                   /* extern */

void func_ov002_02141760(void) {
    s32 temp_r0;
    s32 var_r0;

    temp_r0 = func_0203cf04();
    if (temp_r0 != 0) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    if (var_r0 == 0) {
        return;
    }
    func_ov002_02140ffc(temp_r0);
    func_ov002_02140ec0(temp_r0);
    func_ov002_02141724(temp_r0);
}
