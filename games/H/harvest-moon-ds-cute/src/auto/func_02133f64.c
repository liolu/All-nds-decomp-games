#include "m2c.h"

s32 func_02133fb4();                                /* extern */
s32 func_021340a8();                                /* extern */

s32 func_02133f64(void) {
    if ((func_021340a8() != 0) && (func_02133fb4() != 0)) {
        return 1;
    }
    return 0;
}
