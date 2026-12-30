#include "m2c.h"

s32 resetBankForX_(s32 *);
extern M2C_UNK data_0203a396;

void GX_ResetBankForSubBG(void) {
    resetBankForX_(&data_0203a396);
}
