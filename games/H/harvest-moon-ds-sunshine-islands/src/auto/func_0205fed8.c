#include "m2c.h"

extern M2C_UNK data_020bff0c;

s32 func_0205fed8(s32 arg0) {
    if ((arg0 != 0) && (M2C_FIELD(&data_020bff0c, s32 *, 0) == arg0) && (M2C_FIELD(&data_020bff0c, s32 *, 8) != -1)) {
        return 1;
    }
    return 0;
}
