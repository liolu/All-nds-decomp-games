#include "m2c.h"

s32 func_0205f894();                                /* extern */

s32 func_0205f8b8(void *arg0) {
    if ((func_0205f894() != 0) && (M2C_FIELD(arg0, u8 *, 0x37) == 0)) {
        return 1;
    }
    return 0;
}
