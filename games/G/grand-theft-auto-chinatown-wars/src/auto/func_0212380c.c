/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 *func_02110b94();                            /* extern */

s32 func_0212380c(void *arg0) {
    return *func_02110b94(M2C_FIELD(arg0, s32 *, 4));
}
