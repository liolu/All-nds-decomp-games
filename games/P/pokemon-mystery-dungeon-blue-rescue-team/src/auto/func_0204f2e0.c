/* compiler: 1.2/sp4 */
#include "m2c.h"

extern void *data_020e05fc;

s32 func_0204f2e0(u8 *arg0) {
    *arg0 = M2C_FIELD(data_020e05fc, u8 *, 0x1E8);
    return M2C_FIELD(data_020e05fc, s32 *, 0x6EC);
}
