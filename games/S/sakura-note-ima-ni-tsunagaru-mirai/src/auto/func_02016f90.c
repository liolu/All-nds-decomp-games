#include "m2c.h"

s32 func_02016fb8();                                /* extern */
s32 func_02016fd0();                                /* extern */

s32 func_02016f90(void) {
    if ((func_02016fd0() != 0) && (func_02016fb8() == 0)) {
        return 1;
    }
    return 0;
}
