#include "m2c.h"

s32 func_020b85d0();                         /* extern */

s32 func_02009dac(void *arg0) {
    if ((M2C_FIELD(arg0, s16 *, 0x112) != -1) && (func_020b85d0(0) != 0)) {
        return 1;
    }
    return 0;
}
