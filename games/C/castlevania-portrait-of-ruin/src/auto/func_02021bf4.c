/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_020bd93c();                             /* extern */

void func_02021bf4(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 4) = func_020bd93c(M2C_FIELD(arg0, s32 *, 4) * (arg1 - 1));
}
