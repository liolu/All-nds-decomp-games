#include "m2c.h"

extern s32 *cardi_common;

M2C_UNK OS_LockCard(M2C_UNK);

M2C_UNK CARDi_LockResource(M2C_UNK, M2C_UNK);

M2C_UNK OS_UnlockCard();

M2C_UNK CARDi_UnlockResource(M2C_UNK, M2C_UNK);

s32 CARD_GetResultCode(void) {
    return *cardi_common;
}
