/* compiler: 1.2/b56 */
#include "m2c.h"

s32 func_02028134();                 /* extern */

s32 func_02020e20(void *arg0) {
    if ((M2C_FIELD(arg0, s32 *, 0x13C) != 0) && (func_02028134(arg0, 1) != 0)) {
        return 1;
    }
    return 0;
}
