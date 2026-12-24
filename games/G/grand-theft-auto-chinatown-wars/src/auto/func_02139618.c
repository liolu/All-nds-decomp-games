/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02139350();             /* extern */
s32 func_021395dc();                       /* extern */

s32 func_02139618(s32 arg0, s32 arg1) {
    s32 sp0[11];

    if ((func_02139350(sp0, arg0, arg1) == 0) || (func_021395dc(sp0) == 0)) {
        return 0;
    }
    return 1;
}
