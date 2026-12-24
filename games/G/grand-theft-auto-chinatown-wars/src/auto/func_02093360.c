/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0201f3c4();                          /* extern */
s32 func_02093738();                             /* extern */

s32 func_02093360(void *arg0) {
    if (func_02093738(M2C_FIELD(arg0, s32 *, 0x7C)) != 0) {
        return func_0201f3c4(arg0 + 0x68);
    }
    return 0;
}
