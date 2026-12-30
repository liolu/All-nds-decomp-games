#include "m2c.h"

s32 disableBankForX_(s32 *);
extern M2C_UNK data_02038582;

void GX_DisableBankForBG(void) {
    disableBankForX_(&data_02038582);
}
