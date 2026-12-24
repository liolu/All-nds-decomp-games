#include "m2c.h"

void func_0201165c(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    if (arg0 == NULL) {
        return;
    }
    M2C_FIELD(arg0, s16 *, 0x34) = (s16) (arg1 << 8);
    M2C_FIELD(arg0, s16 *, 0x36) = (s16) (arg2 << 8);
    M2C_FIELD(arg0, s16 *, 0x38) = (s16) (arg3 << 8);
}
