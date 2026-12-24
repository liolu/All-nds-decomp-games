/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_ov070_02224c58();                       /* extern */

s32 func_ov070_02224c38(s32 arg0) {
    if ((func_ov070_02224c58() != 0) || (func_ov070_02224c58(arg0 + 0x48) != 0)) {
        return 1;
    }
    return 0;
}
