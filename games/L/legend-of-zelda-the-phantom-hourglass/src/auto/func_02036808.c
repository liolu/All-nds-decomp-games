#include "m2c.h"

s32 func_02036808(void *arg0) {
    if ((s32) M2C_FIELD(M2C_FIELD(arg0, void **, 0x30), s16 *, 0x15C) > 0) {
        return 1;
    }
    return 0;
}
