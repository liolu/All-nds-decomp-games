/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_020d9b54();                                /* extern */

s32 func_020d94dc(void *arg0) {
    if (func_020d9b54() != 0) {
        return M2C_FIELD(arg0, s32 *, 0x50);
    }
    return 0;
}
