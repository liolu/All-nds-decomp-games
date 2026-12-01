#include "m2c.h"

extern s32 *data_021b2580;

M2C_UNK OS_LockCard(M2C_UNK);

M2C_UNK CARDi_LockResource(M2C_UNK, M2C_UNK);

M2C_UNK OS_UnlockCard();

M2C_UNK CARDi_UnlockResource(M2C_UNK, M2C_UNK);

s32 func_02057584(void) {
    return *data_021b2580;
}
