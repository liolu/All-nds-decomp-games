/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02041b1c();                                /* extern */
s32 func_02041b2c();                                /* extern */

s32 func_02041b00(void) {
    if ((func_02041b2c() != 0) && (func_02041b1c() == 0)) {
        return 1;
    }
    return 0;
}
