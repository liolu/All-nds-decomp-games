#include "m2c.h"

s32 func_020b5284();                                /* extern */

s32 func_020b5ca8(void) {
    if (func_020b5284() != 0xB) {
        return 1;
    }
    return 0;
}
