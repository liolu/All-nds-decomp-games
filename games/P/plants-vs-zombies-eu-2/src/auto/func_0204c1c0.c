/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_02039ef4();      /* extern */
M2C_UNK func_0203a0a0(); /* extern */

void func_0204c1c0(void *arg0, M2C_UNK arg1, s32 arg2, void *arg3, s32 arg4, s32 arg5) {
    s32 temp_r0;
    s32 var_r2;

    var_r2 = arg2;
    if (M2C_FIELD(arg3, s16 *, 4) != 0) {
        temp_r0 = M2C_FIELD(arg0, s32 *, 0xCC);
        if (temp_r0 != 0) {
            var_r2 = temp_r0;
        }
        func_0203a0a0(arg1, var_r2, arg4, arg5, arg3);
        return;
    }
    func_02039ef4(arg1, var_r2, arg4, arg5);
}
