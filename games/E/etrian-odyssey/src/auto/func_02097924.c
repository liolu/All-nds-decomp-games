#include "m2c.h"

extern void *data_020f2b94;

s32 func_02097924(void) {
    if (data_020f2b94 == NULL) {
        return 1;
    }
    if (M2C_FIELD(data_020f2b94, s32 *, 0x48) != 1) {
        return 1;
    }
    return 0;
}
