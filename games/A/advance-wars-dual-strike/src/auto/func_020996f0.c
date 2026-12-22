/* compiler: 1.2/b56 */
#include "m2c.h"

s32 func_02099780();                        /* extern */

s32 func_020996f0(s32 arg0, s32 arg1) {
    if (func_02099780(arg0 - 1) == 1) {
        return 1;
    }
    if (func_02099780(arg0 + 1, arg1) == 1) {
        return 1;
    }
    if (func_02099780(arg0, arg1 - 1) == 1) {
        return 1;
    }
    if (func_02099780(arg0, arg1 + 1) == 1) {
        return 1;
    }
    return 0;
}
