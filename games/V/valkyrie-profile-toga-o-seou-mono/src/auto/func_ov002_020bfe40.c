#include "m2c.h"

s32 func_ov002_020bfe40(void *arg0) {
    if (M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 4), void **, 0x20), s32 *, 0x70) == 4) {
        return 1;
    }
    return 0;
}
