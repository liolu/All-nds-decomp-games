#include "m2c.h"

s32 func_02148ab4(void) {
    if (*(u16 *) 0x04000304 & 1) {
        return 1;
    }
    return 0;
}
