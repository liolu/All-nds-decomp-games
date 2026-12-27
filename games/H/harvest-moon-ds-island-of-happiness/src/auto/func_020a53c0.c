#include "m2c.h"

extern M2C_UNK data_020da028;

s32 func_020a53c0(s32 arg0) {
    if ((arg0 != 0) && (M2C_FIELD(&data_020da028, s32 *, 0) == arg0) && (M2C_FIELD(&data_020da028, s32 *, 8) != -1)) {
        return 1;
    }
    return 0;
}
