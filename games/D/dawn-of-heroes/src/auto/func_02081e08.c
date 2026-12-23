/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02081d74();              /* extern */

void func_02081e08(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    if ((func_02081d74(arg0, arg1, arg4, arg5) != 0) && (arg3 != 0)) {
        func_02081d74(arg2, arg3, arg4, 0);
    }
}
