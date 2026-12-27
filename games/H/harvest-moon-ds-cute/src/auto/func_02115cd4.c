#include "m2c.h"

s32 func_02115cd4(s32 arg0) {
    if ((arg0 >= 0x54) && (arg0 < 0xa8)) {
        return 1;
    }
    if (arg0 == 0xaf) {
        return 1;
    }
    return 0;
}
