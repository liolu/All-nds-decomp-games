#include "m2c.h"

extern M2C_UNK data_0207f920;

s32 func_02050bf8(void) {
    if (M2C_FIELD(M2C_FIELD(&data_0207f920, void **, 8), u8 *, 0x50D) == 1) {
        return 1;
    }
    return 0;
}
