/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020c2a2c();                             /* extern */

s32 func_020c2a50(s32 arg0) {
    if (func_020c2a2c() != 0) {
        return (func_020c2a2c(arg0) << 5) + 0x20;
    }
    return 0;
}
