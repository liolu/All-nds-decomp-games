#include "m2c.h"

s32 func_02008b74();           /* extern */

s32 func_0200ae98(void) {
    if (func_02008b74(9, 0x03004200, 0) >= 0) {
        return 1;
    }
    return 0;
}
