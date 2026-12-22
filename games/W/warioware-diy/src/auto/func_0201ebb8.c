/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

s32 func_0209eadc();                                /* extern */

s32 func_0201ebb8(void *arg0) {
    if ((M2C_FIELD(arg0, u8 *, 0x23BF) == 0) && (M2C_FIELD(arg0, s32 *, 0x2378) == 0)) {
        return 0;
    }
    return func_0209eadc();
}
