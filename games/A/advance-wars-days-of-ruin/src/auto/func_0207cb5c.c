#include "m2c.h"

s32 func_0207cb5c(s32 arg0, s32 arg1) {
    if (arg1 < 0) {
        return 0;
    }
    if (arg1 == 0) {
        return 1;
    }
    return arg0 * func_0207cb5c(arg0, arg1 - 1);
}
