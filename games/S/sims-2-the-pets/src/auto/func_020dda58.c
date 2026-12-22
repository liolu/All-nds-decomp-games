/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_020de4bc();                                /* extern */

s32 func_020dda58(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0xC) + func_020de4bc();
}
