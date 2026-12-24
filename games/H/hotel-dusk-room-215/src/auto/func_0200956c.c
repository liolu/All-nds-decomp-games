#include "m2c.h"

s32 func_0200956c(s32 arg0, s32 arg1) {
    if (*(u16 *) ((s8 *) arg0 + (arg1 * 2)) & 4) {
        return 1;
    }
    return 0;
}
