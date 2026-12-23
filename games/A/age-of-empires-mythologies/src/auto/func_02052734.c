/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0204ebc4();                             /* extern */

s32 func_02052734(void *arg0, u32 arg1) {
    if (M2C_FIELD(arg0, s32 *, 0x30) == M2C_FIELD(arg0, u32 *, 0x34)) {
        return 1;
    }
    if (func_0204ebc4(M2C_FIELD(arg0, s32 *, 0x24)) != 0) {
        if ((arg1 != 0) && (arg1 <= (u32) M2C_FIELD(arg0, u32 *, 0x34))) {
            return 1;
        }
        return 0;
    }
    if (arg1 < (u32) M2C_FIELD(arg0, u32 *, 0x34)) {
        return 1;
    }
    return 0;
}
