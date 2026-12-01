#include "m2c.h"

extern s32 *cardi_common;

M2C_UNK OS_LockCard(M2C_UNK);

M2C_UNK CARDi_LockResource(M2C_UNK, M2C_UNK);

M2C_UNK OS_UnlockCard();

M2C_UNK func_02057354(M2C_UNK, M2C_UNK);

void CARD_UnlockRom(M2C_UNK arg0) {
    OS_UnlockCard();
    func_02057354(arg0, 1);
}
