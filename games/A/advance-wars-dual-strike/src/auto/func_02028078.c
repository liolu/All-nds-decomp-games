/* compiler: 1.2/b56 */
#include "m2c.h"

s32 func_02002fd8();                        /* extern */
s32 func_020280a8();                                /* extern */

s32 func_02028078(s32 arg0, s32 arg1) {
    return arg0 + func_02002fd8(func_020280a8(), (arg1 - arg0) + 1);
}
