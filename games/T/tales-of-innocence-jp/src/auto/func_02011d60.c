/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0203c05c();                          /* extern */
s32 func_0203c0b4();                          /* extern */

s32 func_02011d60(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0) != 0) {
        if (M2C_FIELD(arg0, s32 *, 4) != 0) {
            return func_0203c0b4(arg0 + 0xC14);
        }
        return func_0203c05c(arg0 + 0xC14);
    }
    return 0;
}
