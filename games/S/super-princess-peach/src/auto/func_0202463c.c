/* compiler: 1.2/sp2p3  */
#include "m2c.h"

s32 func_0202463c(s32 arg0, void *arg1) {
    if ((M2C_FIELD(arg1, u8 *, 0x31) == 0) && !(M2C_FIELD(arg1, u8 *, 0x24) & 4)) {
        return 0;
    }
    return 1;
}
