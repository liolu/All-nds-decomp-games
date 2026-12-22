#include "m2c.h"

extern M2C_UNK data_021dd620;

s32 func_020a5170(void) {
    if (M2C_FIELD(M2C_FIELD(&data_021dd620, void **, 8), u8 *, 0x50D) == 1) {
        return 1;
    }
    return 0;
}
