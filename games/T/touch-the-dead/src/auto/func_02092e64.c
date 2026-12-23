/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_02092e80();                                /* extern */
s32 func_02092e90();                                /* extern */

s32 func_02092e64(void) {
    if ((func_02092e90() != 0) && (func_02092e80() == 0)) {
        return 1;
    }
    return 0;
}
