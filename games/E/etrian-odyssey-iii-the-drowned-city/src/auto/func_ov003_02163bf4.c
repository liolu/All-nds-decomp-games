/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_0201d288(); /* extern */
void *func_ov003_02163524();                        /* extern */

void func_ov003_02163bf4(s32 arg0, s32 arg1) {
    s32 var_r1;
    void *temp_r0;

    temp_r0 = func_ov003_02163524();
    var_r1  = 1;
    if (temp_r0 == NULL) {
        var_r1 = 0;
    }
    if (var_r1 == 0) {
        return;
    }
    func_0201d288(M2C_FIELD(temp_r0, s32 *, 0xC), 3, 0, 3, arg0, arg1);
}
