/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0201b240();                          /* extern */
s32 func_0205947c();                          /* extern */

s32 func_0205b610(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x132C) != 0) {
        return func_0201b240(arg0 + 0x14);
    }
    if (M2C_FIELD(arg0, s32 *, 0x1330) != 0) {
        return func_0205947c(arg0 + 0x16C);
    }
    return 0;
}
