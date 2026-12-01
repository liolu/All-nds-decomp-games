#include "m2c.h"

M2C_UNK func_020525b4(s32, M2C_UNK);

extern M2C_UNK data_021ae520;

M2C_UNK SND_UnlockChannel(s32, M2C_UNK);

s32 func_02046de0(s32 arg0) {
    if (arg0 == 0) {
        return 1;
    }
    if (arg0 & M2C_FIELD(&data_021ae520, s32 *, 8)) {
        return 0;
    }
    func_020525b4(arg0, 0);
    M2C_FIELD(&data_021ae520, s32 *, 8) = (s32) (M2C_FIELD(&data_021ae520, s32 *, 8) | arg0);
    return 1;
}
