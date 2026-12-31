#include "m2c.h"

void func_ov000_021d162c(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x67C) != 1) {
        return;
    }
    M2C_FIELD(M2C_FIELD(arg0, void **, 0), M2C_UNK (**)(void *, M2C_UNK), 0x1FC)(arg0, 0x16);
}
