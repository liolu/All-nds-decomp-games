#include "m2c.h"

extern M2C_UNK data_ov005_0218ff00;

void func_ov005_0217515c(s32 arg0) {
    if (M2C_FIELD(&data_ov005_0218ff00, s32 *, 0x88) != arg0) {
        M2C_FIELD(&data_ov005_0218ff00, s32 *, 0x88) = arg0;
    }
}
