/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

s32 func_0202a41c();               /* extern */

s32 func_02040094(void *arg0, M2C_UNK arg1) {
    if (M2C_FIELD(arg0, u16 *, 0x999C) ==
        func_0202a41c(M2C_FIELD(arg0, s32 *, 0x99E0), M2C_FIELD(arg0, s32 *, 0x9984), arg1)) {
        return 1;
    }
    return 0;
}
