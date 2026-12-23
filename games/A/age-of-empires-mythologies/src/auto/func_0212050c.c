/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02120528();                                /* extern */
s32 func_02120538();                                /* extern */

s32 func_0212050c(void) {
    if ((func_02120538() != 0) && (func_02120528() == 0)) {
        return 1;
    }
    return 0;
}
