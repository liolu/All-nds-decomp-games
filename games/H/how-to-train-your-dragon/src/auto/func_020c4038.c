/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020c4054();                                /* extern */
s32 func_020c4064();                                /* extern */

s32 func_020c4038(void) {
    if ((func_020c4064() != 0) && (func_020c4054() == 0)) {
        return 1;
    }
    return 0;
}
