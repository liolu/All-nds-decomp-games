/* compiler: 2.0/sp1p5 */
#include "m2c.h"

s32 func_ov001_020ce33c(void *arg0) {
    if (arg0 == NULL) {
        return 0;
    }
    if (M2C_FIELD(arg0, s16 *, 0x28) == 4) {
        return 1;
    }
    return 0;
}
