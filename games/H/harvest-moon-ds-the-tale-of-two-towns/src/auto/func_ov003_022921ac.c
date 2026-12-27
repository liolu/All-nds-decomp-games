/* compiler: dsi/1.2 */
#include "m2c.h"

s32 func_02003728();                                /* extern */
M2C_UNK func_02003744();                /* extern */
s32 func_ov003_0229210c();                          /* extern */

s32 func_ov003_022921ac(s32 arg0, s32 arg1, M2C_UNK arg2, s32 arg3) {
    s32 temp_r0;

    temp_r0 = func_ov003_0229210c();
    if (temp_r0 == 0) {
        return 0;
    }
    if (func_02003728() >= arg3) {
        return 0;
    }
    func_02003744(arg2, temp_r0);
    return 1;
}
