#include "m2c.h"

s32 disableBankForX_(s32 *);
extern M2C_UNK data_02038586;

void GX_DisableBankForARM7(void) {
    disableBankForX_(&data_02038586);
}
