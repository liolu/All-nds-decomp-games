/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

s32 func_0200c000();                           /* extern */
s32 func_0200c0b0();                           /* extern */
s32 func_0200c11c();                                /* extern */
s32 func_0200c780();                             /* extern */

s32 func_0200c1d0(s32 *arg0) {
    if ((func_0200c11c() != 0) && (func_0200c000(arg0) == 0) && (func_0200c0b0(arg0) == 0) && (func_0200c780(*arg0) != 0)) {
        return 1;
    }
    return 0;
}
