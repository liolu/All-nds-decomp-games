#include "m2c.h"

s32 func_02015698(s32 arg0) {
    if ((arg0 > 0x7F) && (arg0 <= 0xFE)) {
        return arg0 - 0x7F;
    }
    return 0x7F - arg0;
}
