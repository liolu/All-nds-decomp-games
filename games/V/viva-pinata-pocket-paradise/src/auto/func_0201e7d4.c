/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02007680();                                /* extern */
s32 func_02015d00();                             /* extern */
s32 func_0201a5b4();                                /* extern */

s32 func_0201e7d4(s32 arg0) {
    if ((func_0201a5b4() != 0) && ((func_02007680() == 0) || (func_02015d00(arg0) != 0))) {
        return 1;
    }
    return 0;
}
