#include "m2c.h"

s32 disableBankForX_(s32 *);
extern M2C_UNK data_02038592;

void GX_DisableBankForSubBG(void) {
    disableBankForX_(&data_02038592);
}
