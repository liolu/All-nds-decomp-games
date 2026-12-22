#include "m2c.h"

s32 func_0201a384(void *arg0) {
    if (M2C_FIELD(arg0, s32 **, 4) == NULL) {
        return 0;
    }
    M2C_FIELD(arg0, s8 *, 0x14)  = 1;
    M2C_FIELD(arg0, s32 **, 0xC) = (s32 *) M2C_FIELD(arg0, s32 **, 4);
    return *M2C_FIELD(arg0, s32 **, 4);
}
