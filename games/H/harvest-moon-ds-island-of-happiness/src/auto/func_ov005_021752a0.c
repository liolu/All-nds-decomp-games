#include "m2c.h"

extern M2C_UNK data_ov005_0218ff00;

void func_ov005_021752a0(void *arg0) {
    if (M2C_FIELD(arg0, u16 *, 4) == 0x10) {
        M2C_FIELD(&data_ov005_0218ff00, s32 *, 4) = 2;
    }
}
