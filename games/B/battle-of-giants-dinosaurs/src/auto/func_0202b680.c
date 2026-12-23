/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_0202b610();                                /* extern */

s32 func_0202b680(void *arg0, u8 arg1) {
    if (M2C_FIELD(arg0, u8 *, 1) != arg1) {
        M2C_FIELD(arg0, u8 *, 1) = arg1;
        return func_0202b610();
    }
    return 0;
}
