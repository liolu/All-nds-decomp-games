#include "m2c.h"

s32 func_ov002_02198168(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 0x11) != 0xFF) {
        return 1;
    }
    return 0;
}
