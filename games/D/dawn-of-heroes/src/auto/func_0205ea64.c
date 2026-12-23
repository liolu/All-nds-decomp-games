/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0205ea28();                             /* extern */
s32 func_0205ea38();                                /* extern */

s32 func_0205ea64(s32 arg0) {
    if (func_0205ea38() == 3) {
        if ((func_0205ea28(arg0) & 4) == 4) {
            return 1;
        }
        return 0;
    }
    return 0;
}
