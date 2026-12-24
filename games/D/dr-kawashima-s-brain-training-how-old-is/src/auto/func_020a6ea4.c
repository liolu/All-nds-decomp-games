/* compiler: 1.2/sp2p3  */
#include "m2c.h"

s32 func_020aa968(s32);                             /* extern */

s32 func_020a6ea4(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 0x28) & 4) {
        return 3;
    }
    return func_020aa968((M2C_FIELD(arg0, u8 *, 0x10) * 0x4C) + (M2C_FIELD(arg0, s32 *, 0xC) + 0x30));
}
