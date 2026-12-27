#include "m2c.h"

s32 func_0202c964(s32 arg0, s32 arg1) {
    if ((arg1 < 0) && (arg1 >= 0xC)) {
        return 0xE;
    }
    if (arg1 == 0) {
        return 0xB;
    }
    return arg1 - 1;
}
