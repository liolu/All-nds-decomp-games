#include "m2c.h"

s32 func_020bcb98(void) {
    *(s32 *) 0x04001000 = (*(s32 *) 0x04001000 & ~0x1F00) | 0x1300;
    return 1;
}
