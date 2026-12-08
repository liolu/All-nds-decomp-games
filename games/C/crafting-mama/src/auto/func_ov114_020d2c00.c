/* compiler: 2.0/sp1p5 */
#include "m2c.h"

s32 func_ov114_020d2c00(void *arg0) {
    if (arg0 == NULL) {
        return 1;
    }
    if (M2C_FIELD(arg0, s32 *, 0x38) & 1) {
        return 1;
    }
    return 0;
}
