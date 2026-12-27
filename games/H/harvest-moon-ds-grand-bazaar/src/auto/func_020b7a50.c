#include "m2c.h"

extern M2C_UNK data_02273260;

s32 func_020b7a50(void) {
    if (!(M2C_FIELD(&data_02273260, s32 *, 0x114) & 4)) {
        return 1;
    }
    return 0;
}
