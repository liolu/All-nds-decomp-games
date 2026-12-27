/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_02033d8c();                                /* extern */

s16 func_02033d6c(void *arg0) {
    if (func_02033d8c() != 0) {
        return -1;
    }
    return M2C_FIELD(arg0, s16 *, 0xE4F4);
}
