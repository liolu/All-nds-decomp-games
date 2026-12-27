/* compiler: dsi/1.2 */
#include "m2c.h"

s32 func_ov003_02263a9c();                          /* extern */
s32 func_ov003_022798ac(); /* extern */

s32 func_ov003_02276cd4(void *arg0, M2C_UNK arg1, s32 arg2) {
    if (func_ov003_022798ac(M2C_FIELD(arg0, s32 *, 8), M2C_FIELD(arg0, s32 *, 0), M2C_FIELD(arg0, u16 *, 4), arg1, arg2) ==
        0) {
        return 0;
    }
    M2C_FIELD(arg0, s32 *, 0x88) = func_ov003_02263a9c();
    return 1;
}
