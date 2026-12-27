#include "m2c.h"

extern M2C_UNK data_020f24e0;

s32 func_0202caa4(void) {
    if (M2C_FIELD(M2C_FIELD(&data_020f24e0, void **, 8), u8 *, 0x50D) == 1) {
        return 1;
    }
    return 0;
}
