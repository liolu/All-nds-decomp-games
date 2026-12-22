/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 func_02075b28();                             /* extern */

void func_0201c784(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 4) = func_02075b28(M2C_FIELD(arg0, s32 *, 4) * (arg1 - 1));
}
