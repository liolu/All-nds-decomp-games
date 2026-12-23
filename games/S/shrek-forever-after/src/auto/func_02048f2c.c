/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_02042f20();                                /* extern */

s32 func_02048f2c(void) {
    if (func_02042f20() != 0) {
        return 1;
    }
    return 0;
}
