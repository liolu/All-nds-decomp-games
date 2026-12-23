/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020c2a18();                             /* extern */

s32 func_020c2a34(s32 arg0) {
    if (func_020c2a18() != 0) {
        return (func_020c2a18(arg0) << 5) + 4;
    }
    return 0;
}
