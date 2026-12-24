#include "m2c.h"

s32 func_0208d7a8();                                /* extern */

s32 func_020a6d38(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x34) == 0) {
        return 0;
    }
    return func_0208d7a8() << 0xC;
}
