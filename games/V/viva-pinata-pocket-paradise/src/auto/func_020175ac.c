/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_01ff9038();                        /* extern */

s32 func_020175ac(s32 arg0) {
    if ((func_01ff9038(arg0, 4) != 0) && (func_01ff9038(arg0, 3) != 0) && (func_01ff9038(arg0, 5) == 0)) {
        return 1;
    }
    return 0;
}
