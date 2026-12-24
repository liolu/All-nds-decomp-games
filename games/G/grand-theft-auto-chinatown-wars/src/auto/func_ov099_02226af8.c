/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_ov099_02225634();                  /* extern */
s32 func_ov099_0222563c();                       /* extern */

s32 func_ov099_02226af8(s32 arg0, s32 arg1) {
    if ((arg1 < 0) || (arg1 >= func_ov099_0222563c(arg0 + 0x2C))) {
        return 0;
    }
    return func_ov099_02225634(arg0 + 0x2C, arg1);
}
