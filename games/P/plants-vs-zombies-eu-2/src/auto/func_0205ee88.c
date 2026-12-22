/* compiler: dsi/1.1 */
#include "m2c.h"

s32 func_0205edec();                          /* extern */
s32 func_0206e78c();                             /* extern */

s32 func_0205ee88(void *arg0) {
    if ((func_0206e78c(M2C_FIELD(arg0, s32 *, 0xB8)) != 0) && (func_0205edec(arg0) == 0)) {
        return 1;
    }
    return 0;
}
