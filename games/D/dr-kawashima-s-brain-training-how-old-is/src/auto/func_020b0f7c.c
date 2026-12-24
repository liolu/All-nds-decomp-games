/* compiler: 1.2/sp2p3  */
#include "m2c.h"

s32 func_020b0f7c(void *arg0) {
    if ((arg0 != NULL) && (M2C_FIELD(arg0, s32 *, 0x28) != 0)) {
        return (M2C_FIELD(arg0, s32 *, 0x34) * 0x4C) + *M2C_FIELD(arg0, s32 **, 0x30);
    }
    return 0;
}
