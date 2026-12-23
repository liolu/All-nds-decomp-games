/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_02008e80();                                /* extern */

s32 func_0208cf5c(void) {
    if (func_02008e80() == 0) {
        return 1;
    }
    return 2;
}
