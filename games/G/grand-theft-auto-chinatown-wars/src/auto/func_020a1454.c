/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020a1370();                        /* extern */
s32 func_020a144c();                                /* extern */
s32 func_020a149c();                                /* extern */

s32 func_020a1454(s32 *arg0) {
    if ((func_020a149c() != 0) && (func_020a1370(func_020a144c(), *arg0) != 0)) {
        return 1;
    }
    return 0;
}
