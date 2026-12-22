#include "m2c.h"

void func_0206372c(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x4A4) = arg1;
    if (arg1 == 0) {
        return;
    }
    M2C_FIELD(M2C_FIELD(arg0, void **, 0), M2C_UNK(**)(void *, M2C_UNK), 0x1FC)(arg0, 0x20);
}
