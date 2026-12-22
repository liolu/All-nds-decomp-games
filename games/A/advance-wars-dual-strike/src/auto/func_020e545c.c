/* compiler: 1.2/b56 */
#include "m2c.h"

s32 func_020e268c();                              /* extern */

s32 func_020e545c(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 1) & 8) {
        return 0;
    }
    if (func_020e268c(M2C_FIELD(arg0, u8 *, 0)) == 8) {
        return 1;
    }
    return 0;
}
