#include "m2c.h"

s32 disableBankForX_(s32 *);
extern M2C_UNK data_0203a386;

void GX_DisableBankForBG(void) {
    disableBankForX_(&data_0203a386);
}
