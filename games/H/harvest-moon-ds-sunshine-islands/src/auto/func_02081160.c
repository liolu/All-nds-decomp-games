#include "m2c.h"

s32 func_02081320();                                /* extern */

s32 func_02081160(void) {
    if (func_02081320() == 4) {
        return 1;
    }
    return 0;
}
