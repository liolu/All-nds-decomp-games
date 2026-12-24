#include "m2c.h"

s32 func_020789bc(s32 arg0, s32 arg1, s32 arg2) {
    if ((arg2 < 0) || (arg2 >= 0x100)) {
        return 0;
    }
    if ((arg1 < 4) || (arg1 >= 0xBC)) {
        return 0;
    }
    return 1;
}
