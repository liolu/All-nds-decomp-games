#include "m2c.h"

s32 func_020b9220();                         /* extern */

s32 func_02009d9c(void *arg0) {
    if ((M2C_FIELD(arg0, s16 *, 0x116) != -1) && (func_020b9220(0) != 0)) {
        return 1;
    }
    return 0;
}
