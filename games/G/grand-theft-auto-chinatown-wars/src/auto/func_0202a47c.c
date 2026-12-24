/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02043c40();                                /* extern */

s32 func_0202a47c(void *arg0) {
    if (func_02043c40() == 0) {
        return 0;
    }
    if (M2C_FIELD(arg0, u8 *, 0x204) != 0xA) {
        return 1;
    }
    return 0;
}
