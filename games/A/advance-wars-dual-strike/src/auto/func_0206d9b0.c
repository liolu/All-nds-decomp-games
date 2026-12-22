/* compiler: 1.2/b56 */
#include "m2c.h"

s32 func_02075cc8();                             /* extern */
s32 func_0207e334();                                /* extern */

s32 func_0206d9b0(s32 arg0) {
    if (func_0207e334() == 0) {
        return arg0 - 1;
    }
    return func_02075cc8(arg0);
}
