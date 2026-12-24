/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02141d80();                                /* extern */
s32 func_02141d90();                                /* extern */

s32 func_02141d64(void) {
    if ((func_02141d90() != 0) && (func_02141d80() == 0)) {
        return 1;
    }
    return 0;
}
