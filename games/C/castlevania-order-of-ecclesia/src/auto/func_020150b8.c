#include "m2c.h"

s32 func_020150e0();                                /* extern */
s32 func_020150f8();                                /* extern */

s32 func_020150b8(void) {
    if ((func_020150f8() != 0) && (func_020150e0() == 0)) {
        return 1;
    }
    return 0;
}
