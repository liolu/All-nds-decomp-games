#include "m2c.h"

u16 func_02058820(s32 arg0) {
    if ((arg0 < 0) || (arg0 > 3)) {
        return 0U;
    }
    return (u16) (arg0 << 0xE);
}
