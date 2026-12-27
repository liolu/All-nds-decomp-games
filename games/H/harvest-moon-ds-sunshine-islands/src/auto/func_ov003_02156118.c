#include "m2c.h"

s32 func_ov003_02156118(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x110) != 9) {
        return 1;
    }
    return 0;
}
