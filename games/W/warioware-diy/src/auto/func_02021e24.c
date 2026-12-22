/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

s32 func_020249b4();                                /* extern */

s32 func_02021e24(void) {
    if (func_020249b4() & 1) {
        return 1;
    }
    return 0;
}
