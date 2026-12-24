#include "m2c.h"

s32 func_02074d78(s32 arg0, s32 arg1) {
    if (arg0 < 0) {
        return 0;
    }
    if (arg0 >= 0x23) {
        return 0;
    }
    if (arg1 < 0) {
        return 0;
    }
    if (arg1 < 0x1E) {
        return 1;
    }
    return 0;
}
