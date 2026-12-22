/* compiler: dsi/1.1 */
#include "m2c.h"

s32 func_020339cc();           /* extern */
M2C_UNK func_020b8ce0();                            /* extern */

s32 func_020b8ca4(void *arg0, s32 arg1, M2C_UNK arg2) {
    s32 temp_r0;

    func_020b8ce0();
    temp_r0 = func_020339cc(0, arg1, arg2);
    if (temp_r0 != 0) {
        M2C_FIELD(arg0, s32 *, 4) = temp_r0;
        M2C_FIELD(arg0, s32 *, 8) = arg1;
        return 1;
    }
    return 0;
}
