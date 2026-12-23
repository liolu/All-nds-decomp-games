/* compiler: dsi/1.1 -O4,s -thumb */
#include "m2c.h"

s32 func_02038ad4();              /* extern */
s32 func_02038b08(); /* extern */
s32 func_0204d6c4();                             /* extern */
s32 func_0204d6cc();                             /* extern */

s32 func_02038bb0(s32 arg0, s32 arg1, s32 arg2, s32 arg3, u8 arg4) {
    if ((arg1 != 0) && (arg2 != 0)) {
        if (((arg2 * 2) != func_0204d6c4(arg0 + 0x14)) && (func_02038ad4(arg0, 5, 3, arg2) == 0)) {
            return 0;
        }
        return func_02038b08(arg1, 2, 5, arg2, arg3, (s32) arg4, func_0204d6cc(arg0 + 0x14));
    }
    return 0;
}
