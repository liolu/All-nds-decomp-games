#include "m2c.h"

s32 func_0206ee28();                                /* extern */

s32 func_02072da8(void *arg0) {
    if ((func_0206ee28() != 0) && (M2C_FIELD(arg0, u8 *, 0x4A4) == 6)) {
        return 1;
    }
    return 0;
}
