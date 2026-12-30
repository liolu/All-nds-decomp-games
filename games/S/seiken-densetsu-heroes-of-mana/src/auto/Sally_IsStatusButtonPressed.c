#include "m2c.h"

extern M2C_UNK data_ov112_020e7668;

s32 Sally_IsStatusButtonPressed(s32 arg0) {
    if (M2C_FIELD(&data_ov112_020e7668, u8 *, 0x484) == arg0) {
        return 1;
    }
    return 0;
}
