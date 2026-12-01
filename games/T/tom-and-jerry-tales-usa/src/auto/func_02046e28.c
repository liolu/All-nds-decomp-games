#include "m2c.h"

M2C_UNK SND_LockChannel(s32, M2C_UNK);

extern M2C_UNK data_021ae520;

M2C_UNK func_020525d4(s32, M2C_UNK);

void func_02046e28(s32 arg0) {
    if (arg0 == 0) {
        return;
    }
    func_020525d4(arg0, 0);
    M2C_FIELD(&data_021ae520, s32 *, 8) = (s32) (M2C_FIELD(&data_021ae520, s32 *, 8) & ~arg0);
}
