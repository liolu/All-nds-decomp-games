/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0200e914();                                /* extern */
s32 func_0200e928();                             /* extern */
s32 func_0200e964();                             /* extern */
s32 func_0200ea1c();                             /* extern */

s32 func_0200e9a0(s32 arg0) {
    if (func_0200e914() != 0) {
        if ((func_0200e928(arg0) != 0) || (func_0200e964(arg0) != 0) || (func_0200ea1c(arg0) != 0)) {
            return 1;
        }
        return 0;
    }
    return 0;
}
