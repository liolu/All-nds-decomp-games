/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_02035a48();                         /* extern */
s32 func_02035ac8();                             /* extern */

s32 func_02078a88(s32 *arg0, s32 arg1) {
    *arg0 = arg1;
    if (func_02035ac8(arg1) == 0) {
        func_02035a48(*arg0);
    }
    return 1;
}
