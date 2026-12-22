#include "m2c.h"

s32 func_02076198();                                /* extern */

s32 func_02077e84(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x420) == 0) {
        return 0;
    }
    return func_02076198();
}
