/* compiler: 1.2/b56 */
#include "m2c.h"

s32 func_02032408();                                /* extern */

s32 func_020323e8(void *arg0) {
    return M2C_FIELD((func_02032408() + (M2C_FIELD(arg0, u8 *, 1) * 4)), s32 *, 4);
}
