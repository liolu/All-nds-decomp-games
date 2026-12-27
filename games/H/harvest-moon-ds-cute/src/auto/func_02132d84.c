#include "m2c.h"

extern M2C_UNK data_022d2940;

s32 func_02132d84(void) {
    if (M2C_FIELD(&data_022d2940, s32 *, 0x114) != 0) {
        return 1;
    }
    return 0;
}
