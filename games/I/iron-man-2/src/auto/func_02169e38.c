/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02169df8();                                /* extern */

s32 func_02169e38(void) {
    if (func_02169df8() & 0x10000000) {
        return 1;
    }
    return 0;
}
