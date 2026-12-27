#include "m2c.h"

extern M2C_UNK data_0227edf4;

s32 func_02102f98(void) {
    if ((s32) M2C_FIELD(&data_0227edf4, s32 *, 4) < 0x6000) {
        return 1;
    }
    return 0;
}
