/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0205ea28();                                /* extern */

s32 func_0205eaa4(void) {
    if ((func_0205ea28() & 0x20) == 0x20) {
        return 1;
    }
    return 0;
}
