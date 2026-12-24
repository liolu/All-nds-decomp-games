#include "m2c.h"

void func_0203904c(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 0x3F8) == 0) {
        return;
    }
    M2C_FIELD(M2C_FIELD(arg0, void **, 0), M2C_UNK(**)(void *, M2C_UNK), 8)(arg0, 0);
}
