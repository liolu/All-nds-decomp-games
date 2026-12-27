#include "m2c.h"

s32 func_0208ebdc(void *arg0) {
    if (M2C_FIELD(arg0, u16 *, 0x678) & 0x10) {
        return 1;
    }
    return 0;
}
