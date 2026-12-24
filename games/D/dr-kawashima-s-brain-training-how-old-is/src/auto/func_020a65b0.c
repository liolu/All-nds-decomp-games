/* compiler: 1.2/sp2p3  */
#include "m2c.h"

s32 func_020b739c();                                /* extern */

s32 func_020a65b0(void *arg0) {
    if (arg0 == NULL) {
        return 2;
    }
    if (M2C_FIELD(arg0, s32 *, 0x94B8) != 1) {
        return 1;
    }
    if ((M2C_FIELD(arg0, s32 *, 0x94D8) != 0) && (func_020b739c() == 0)) {
        return 0xCB;
    }
    return 0;
}
