/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02053a50();                                /* extern */

s32 func_0208b7d4(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 8) != 0) {
        return func_02053a50();
    }
    return 0;
}
