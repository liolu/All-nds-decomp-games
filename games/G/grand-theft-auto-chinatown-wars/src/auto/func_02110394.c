/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02110358();                             /* extern */
s32 func_02110368();                                /* extern */

s32 func_02110394(s32 arg0) {
    if (func_02110368() == 3) {
        if ((func_02110358(arg0) & 4) == 4) {
            return 1;
        }
        return 0;
    }
    return 0;
}
