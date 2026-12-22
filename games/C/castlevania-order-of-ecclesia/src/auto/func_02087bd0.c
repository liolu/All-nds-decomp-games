#include "m2c.h"

void func_02087bd0(void *arg0, void *arg1) {
    if ((arg0 != NULL) && (arg1 != NULL)) {
        if (M2C_FIELD(arg0, s32 *, 0x370) & 1) {
            return;
        }
        M2C_FIELD(arg1, s16 *, 0) = 0;
        M2C_FIELD(arg1, s16 *, 2) = 0;
        M2C_FIELD(arg1, s16 *, 4) = 0;
    }
}
