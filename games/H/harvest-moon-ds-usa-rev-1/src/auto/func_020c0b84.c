#include "m2c.h"

s32 func_020c0160();                                /* extern */

s32 func_020c0b84(void) {
    if (func_020c0160() != 0xB) {
        return 1;
    }
    return 0;
}
