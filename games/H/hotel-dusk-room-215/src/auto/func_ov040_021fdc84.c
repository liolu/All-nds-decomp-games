#include "m2c.h"

s32 func_ov040_021fdc84(void *arg0) {
    if (M2C_FIELD(arg0, s16 *, 0x1860) != 0) {
        return 0x7D;
    }
    return 0x93;
}
