/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020cf2a8();                   /* extern */

s32 func_020d0d24(void) {
    if (func_020cf2a8(9, 0x03004200, 0) >= 0) {
        return 1;
    }
    return 0;
}
