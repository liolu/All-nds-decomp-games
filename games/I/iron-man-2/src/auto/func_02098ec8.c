/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02083928();                     /* extern */

u8 func_02098ec8(void *arg0, s32 *arg1) {
    if (func_02083928(arg0, *arg1) != 0) {
        M2C_FIELD(arg0, u8 *, 0xD5) = 1U;
        return M2C_FIELD(arg0, u8 *, 0xD5);
    }
    return 0U;
}
