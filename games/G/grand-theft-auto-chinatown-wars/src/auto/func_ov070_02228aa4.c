/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_ov070_022285d0();                          /* extern */
s32 func_ov070_02228620();                       /* extern */

s32 func_ov070_02228aa4(s32 arg0) {
    if ((func_ov070_022285d0() == 0) && (func_ov070_02228620(arg0) == 0)) {
        return 1;
    }
    return 0;
}
