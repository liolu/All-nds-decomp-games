/* compiler: dsi/1.2 */
#include "m2c.h"

s32 func_ov003_02293a7c();   /* extern */
extern M2C_UNK data_ov003_022b12e0;

s32 func_ov003_02293400(u16 *arg0) {
    if (func_ov003_02293a7c(0x20, 0x20, arg0) == 0) {
        return 0;
    }
    M2C_FIELD(&data_ov003_022b12e0, s32 *, 8) = (s32) ((*arg0 * 8) - 0x400);
    return 1;
}
