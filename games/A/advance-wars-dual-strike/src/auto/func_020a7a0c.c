/* compiler: 1.2/b56 */
#include "m2c.h"

s32 func_020a7a0c(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    if (arg0 > arg2) {
        return 4;
    }
    if (arg0 < arg2) {
        return 2;
    }
    if (arg1 > arg3) {
        return 1;
    }
    if (arg1 < arg3) {
        return 3;
    }
    return 0;
}
