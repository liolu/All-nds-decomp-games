#include "m2c.h"

s32 func_ov026_021fdc00(void *arg0) {
    if (M2C_FIELD(arg0, s16 *, 0x17B4) != 0) {
        return 0x7D;
    }
    return 0x93;
}
