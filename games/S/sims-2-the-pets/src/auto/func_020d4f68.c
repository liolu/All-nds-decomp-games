/* compiler: 1.2/sp3 */
#include "m2c.h"

void *func_020da54c();                              /* extern */

s32 func_020d4f68(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x1C) == 0) {
        return 0;
    }
    return M2C_FIELD(func_020da54c(), s32 *, 8);
}
