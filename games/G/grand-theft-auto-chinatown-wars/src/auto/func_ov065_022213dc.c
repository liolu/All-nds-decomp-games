/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_ov065_022213fc();                       /* extern */

s32 func_ov065_022213dc(s32 arg0) {
    if ((func_ov065_022213fc() != 0) || (func_ov065_022213fc(arg0 + 0x48) != 0)) {
        return 1;
    }
    return 0;
}
