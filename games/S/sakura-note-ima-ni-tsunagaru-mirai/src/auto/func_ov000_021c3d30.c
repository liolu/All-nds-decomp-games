#include "m2c.h"

s32 func_ov000_021c3d30(void *arg0) {
    if ((M2C_FIELD(arg0, u8 *, 9) != 0) && (M2C_FIELD(arg0, u8 *, 0xA) != 0)) {
        return 1;
    }
    return 0;
}
