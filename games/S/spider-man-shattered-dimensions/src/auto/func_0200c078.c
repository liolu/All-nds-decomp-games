/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

s32 func_0200bfcc();                                /* extern */
s32 func_0200c000();                             /* extern */
s32 func_0200c03c();                             /* extern */
s32 func_0200c0f4();                             /* extern */

s32 func_0200c078(s32 arg0) {
    if (func_0200bfcc() != 0) {
        if ((func_0200c000(arg0) != 0) || (func_0200c03c(arg0) != 0) || (func_0200c0f4(arg0) != 0)) {
            return 1;
        }
        return 0;
    }
    return 0;
}
