#include "m2c.h"

M2C_UNK disableBankForX_(M2C_UNK *);
extern M2C_UNK data_02038582;

void GX_DisableBankForBG(void) {
    disableBankForX_(&data_02038582);
}
