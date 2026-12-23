/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02092a4c();                                /* extern */
s32 func_02092a5c();                                /* extern */

s32 func_02092a30(void) {
    if ((func_02092a5c() != 0) && (func_02092a4c() == 0)) {
        return 1;
    }
    return 0;
}
