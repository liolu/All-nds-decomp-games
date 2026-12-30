#include "m2c.h"

s32 disableBankForX_(s32 *);
extern M2C_UNK data_0203a38c;

void GX_DisableBankForTex(void) {
    disableBankForX_(&data_0203a38c);
}
