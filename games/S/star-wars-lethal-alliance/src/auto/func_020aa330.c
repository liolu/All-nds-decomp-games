#include "m2c.h"

s32 func_0207f2e8();               /* extern */

s32 func_020aa330(s32 *arg0, s32 arg1) {
    if (arg1 == 0) {
        return 1;
    }
    if (func_0207f2e8(*arg0, arg1, 1) == -1) {
        return 1;
    }
    return 0;
}
