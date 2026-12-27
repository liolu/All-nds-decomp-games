#include "m2c.h"

s32 func_020631ec(s32 arg0, s32 arg1) {
    if ((arg1 >= 1) && (arg1 < 0x1F)) {
        return 1;
    }
    if ((arg1 >= 0x66) && (arg1 <= 0x7D)) {
        return 1;
    }
    return 0;
}
