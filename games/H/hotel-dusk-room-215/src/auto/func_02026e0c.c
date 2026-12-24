#include "m2c.h"

void func_02026e0c(void *arg0, s32 arg1) {
    if ((arg1 <= 0x17) || (arg1 >= 0x5F)) {
        M2C_FIELD(arg0, s16 *, 0x28E) = 0x5E;
        return;
    }
    M2C_FIELD(arg0, s16 *, 0x28E) = (s16) arg1;
}
