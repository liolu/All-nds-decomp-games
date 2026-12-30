#include "m2c.h"

s32 disableBankForX_(s32 *);
extern M2C_UNK data_0203858c;

void GX_DisableBankForClearImage(void) {
    disableBankForX_(&data_0203858c);
}
