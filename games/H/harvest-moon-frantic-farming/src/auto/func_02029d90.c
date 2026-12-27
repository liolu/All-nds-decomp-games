#include "m2c.h"

extern M2C_UNK data_02100f60;

s32 func_02029d90(void) {
    if (M2C_FIELD(M2C_FIELD(&data_02100f60, void **, 8), u8 *, 0x50D) == 1) {
        return 1;
    }
    return 0;
}
