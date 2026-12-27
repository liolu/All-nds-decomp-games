#include "m2c.h"

s32 func_02059504();                                /* extern */

s32 func_02059518(void *arg0) {
    if ((func_02059504() != 0) && (M2C_FIELD(arg0, u8 *, 0xC) != 0)) {
        return 1;
    }
    return 0;
}
