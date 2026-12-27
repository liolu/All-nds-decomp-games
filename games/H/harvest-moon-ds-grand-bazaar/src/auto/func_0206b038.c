#include "m2c.h"

extern M2C_UNK data_02164f78;
extern M2C_UNK data_0226b9b4;

s32 func_0206b038(void) {
    if (M2C_FIELD(&data_02164f78, s32 *, 4) != 0xB) {
        return 0;
    }
    if (M2C_FIELD(&data_0226b9b4, u8 *, 1) == 4) {
        return 1;
    }
    return 0;
}
